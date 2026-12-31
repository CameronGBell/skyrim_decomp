// Source exposure: mixed (community declarations, CrashLogger PDB names, FNV and Fallout 3 sibling helpers, and the pinned image listing).
// Code origin: reconstruction from the listing, based on the earlier visibility traversal draft.
// Adapted bodies: PropagateRoomVisibility, PortalViableEdgeMask from the project draft at 7fb18d0f, drafts/sse-steam-1-7-104/15100b0.cpp (MIT); container/scope helpers credited in ShadowSceneNode_15100b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15100b0 ShadowSceneNode::PropagateRoomVisibility
// CI hash: 0x15100b0 ?PropagateRoomVisibility@ShadowSceneNode@@QEAAXPEAVBSMultiBoundRoom@@PEAVBSCullingProcess@@PEAVNiFrustumPlanes@@_N3@Z
// Labels: v2
// PropagateRoomVisibility: CRASHLOGGER_PDB(59818@2026.10.24)
// PortalViableEdgeMask, accumulated: GUESS(low)
#include "ShadowSceneNode_15100b0.h"

// Bit i marks an edge whose flags allow the portal opening.
static inline std::uint32_t PortalViableEdgeMask(const BSPortal* a_portal)
{
    return (a_portal->edgeFlags[3] == 0 ? 8u : 0u) | (a_portal->edgeFlags[2] == 0 ? 4u : 0u) | (a_portal->edgeFlags[1] == 0 ? 2u : 0u) |
           (a_portal->edgeFlags[0] == 0 ? 1u : 0u);
}

// Traverse visible rooms and merge incoming frusta at each destination.
void ShadowSceneNode::PropagateRoomVisibility(BSMultiBoundRoom* a_room, BSCullingProcess* a_process, NiFrustumPlanes* a_planes, bool a_flag, bool a_bypassCompound)
{
    MemoryContextScope scope(0x20);
    // NOTE: original constructs and destroys this unused scrap array alongside queue (R36).
    BSScrapArray<BSPortal*> accumulated;
    BSScrapArray<BSMultiBoundRoom*> queue;
    NiCamera* camera = a_process->camera;
    BSPortalGraphEntry* entry = a_process->portalGraphEntry;
    if (a_flag) {
        entry->visibleUnboundSpace = false;
    }
    BSCompoundFrustum* unbound = &entry->compoundFrustum;
    unbound->SetCamera(camera);

    if (!a_room) {
        if (!a_bypassCompound && portalGraph->occlusionShapes.count) {
            a_flag = true;
            NiTListItem<BSOcclusionShape*>* pos = portalGraph->occlusionShapes.head;
            while (pos) {
                BSOcclusionShape* shape = portalGraph->occlusionShapes.GetNext(pos);
                if (shape) {
                    unbound->AddOcclusionShapeToGroup(shape, a_planes, a_flag);
                }
            }
            if (!a_flag) {
                unbound->EndGroup();
            }
        }
        queue[queue.AddUninitialized()] = nullptr;
    } else {
        BSCompoundFrustum* frustum = BSCompoundFrustum::AllocateFromPool();
        frustum->SetCamera(camera);
        a_flag = true;
        if (!a_bypassCompound && a_room->occluderList.count) {
            NiTListItem<BSOcclusionShape*>* pos = a_room->occluderList.head;
            while (pos) {
                BSOcclusionShape* shape = a_room->occluderList.GetNext(pos);
                if (shape) {
                    frustum->AddOcclusionShapeToGroup(shape, a_planes, a_flag);
                }
            }
            if (!a_flag) {
                frustum->EndGroup();
            }
        }
        entry->AddVisibilityToMap(a_room, frustum);
        queue.Add(a_room);
    }

    while (queue.iSize) {
        BSMultiBoundRoom* current = queue.PopFront();
        NiTPointerList<BSPortal*>* portals;
        BSCompoundFrustum* currentFrustum;
        if (current) {
            entry->AddRoomToAccumList(current);
            portals = &current->portalList;
            currentFrustum = entry->FindVisibility(current);
        } else {
            entry->visibleUnboundSpace = true;
            portals = &portalGraph->portals;
            currentFrustum = unbound;
        }
        currentFrustum->Prethread();

        NiTListItem<BSPortal*>* pos = portals->head;
        while (pos) {
            BSPortal* portal = portals->GetNext(pos);
            if (!portal) {
                continue;
            }
            if (entry->FindVisibility(portal->portalSharedNode)) {
                continue;
            }
            if (!currentFrustum->skipViewFrustum && !a_process->TestBaseVisibility2(portal)) {
                continue;
            }
            if (!a_bypassCompound && !currentFrustum->ProcessPortal(portal)) {
                continue;
            }
            BSMultiBoundRoom* destination = portal->entranceRoom;
            if (destination == current) {
                destination = portal->exitRoom;
                if (destination == current) {
                    continue;
                }
            }
            if (destination != a_room) {
                queue.Add(destination);
                if (a_bypassCompound) {
                    if (destination && !entry->FindVisibility(destination)) {
                        entry->AddVisibilityToMap(destination, BSCompoundFrustum::AllocateFromPool());
                    }
                } else if (destination) {
                    auto& occluders = destination->occluderList;
                    BSCompoundFrustum* frustum = entry->FindVisibility(destination);
                    if (frustum && frustum->freeOp != 0) {
                        frustum->PrependUnionGroupStart();
                        if (currentFrustum->freeOp != 0 || occluders.count) {
                            frustum->StartGroupIntersection();
                            if (currentFrustum->freeOp != 0) {
                                frustum->Append(currentFrustum);
                            }
                        }
                        frustum->AddPortalOpening(portal, 0);
                        NiTListItem<BSOcclusionShape*>* shapePos = occluders.head;
                        while (shapePos) {
                            BSOcclusionShape* shape = occluders.GetNext(shapePos);
                            frustum->AddOcclusionShapeIfVisible(shape, currentFrustum);
                        }
                        frustum->EndGroup();
                        if (currentFrustum->freeOp != 0 || occluders.count) {
                            frustum->EndGroup();
                        }
                    } else {
                        if (!frustum) {
                            frustum = BSCompoundFrustum::AllocateFromPool();
                        }
                        frustum->SetCamera(camera);
                        BSCompoundFrustum* inherited = static_cast<std::int32_t>(currentFrustum->freeOp) <= 25 ? currentFrustum : nullptr;
                        if ((inherited && inherited->freeOp != 0) || occluders.count) {
                            frustum->StartGroupIntersection();
                            if (inherited && inherited->freeOp != 0) {
                                g_portalScratchFrustum.Reset();
                                g_portalScratchFrustum.CopyForPortal(inherited, portal);
                                frustum->Append(&g_portalScratchFrustum);
                            }
                        }
                        frustum->AddPortalOpening(portal, 0);
                        NiTListItem<BSOcclusionShape*>* shapePos = occluders.head;
                        while (shapePos) {
                            BSOcclusionShape* shape = occluders.GetNext(shapePos);
                            frustum->AddOcclusionShapeIfVisible(shape, inherited);
                        }
                        if ((inherited && inherited->freeOp != 0) || occluders.count) {
                            if (frustum->freeOp == 1) {
                                frustum->SetCamera(camera);
                            } else {
                                frustum->EndGroup();
                            }
                        }
                        if (!inherited || inherited->skipViewFrustum || (inherited->freeOp == 0 && PortalViableEdgeMask(portal) == 0xF)) {
                            frustum->skipViewFrustum = true;
                        }
                        if (!entry->FindVisibility(destination)) {
                            entry->AddVisibilityToMap(destination, frustum);
                        }
                    }
                } else {
                    BSPortalGraph* graph = portalGraph;
                    if (unbound->freeOp == 0) {
                        if (currentFrustum->freeOp != 0 || graph->occlusionShapes.count) {
                            unbound->StartGroupIntersection();
                            if (currentFrustum->freeOp != 0) {
                                g_portalScratchFrustum.Reset();
                                g_portalScratchFrustum.CopyForPortal(currentFrustum, portal);
                                unbound->Append(&g_portalScratchFrustum);
                            }
                        }
                        unbound->AddPortalOpening(portal, 0);
                        NiTListItem<BSOcclusionShape*>* shapePos = graph->occlusionShapes.head;
                        while (shapePos) {
                            BSOcclusionShape* shape = graph->occlusionShapes.GetNext(shapePos);
                            unbound->AddOcclusionShapeIfVisible(shape, currentFrustum);
                        }
                        if (currentFrustum->freeOp > 0 || graph->occlusionShapes.count) {
                            unbound->EndGroup();
                        }
                        if (currentFrustum->freeOp == 0 && PortalViableEdgeMask(portal) == 0xF) {
                            unbound->skipViewFrustum = true;
                        }
                    } else {
                        unbound->PrependUnionGroupStart();
                        if (currentFrustum->freeOp != 0 || graph->occlusionShapes.count) {
                            unbound->StartGroupIntersection();
                            if (currentFrustum->freeOp != 0) {
                                unbound->Append(currentFrustum);
                            }
                        }
                        unbound->AddPortalOpening(portal, 0);
                        NiTListItem<BSOcclusionShape*>* shapePos = graph->occlusionShapes.head;
                        while (shapePos) {
                            BSOcclusionShape* shape = graph->occlusionShapes.GetNext(shapePos);
                            unbound->AddOcclusionShapeIfVisible(shape, currentFrustum);
                        }
                        unbound->EndGroup();
                        if (currentFrustum->freeOp != 0 || graph->occlusionShapes.count) {
                            unbound->EndGroup();
                        }
                    }
                }
            }
            BSCompoundFrustum* shared = BSCompoundFrustum::AllocateFromPool();
            entry->AddVisibilityToMap(portal->portalSharedNode, shared);
        }
    }
}
