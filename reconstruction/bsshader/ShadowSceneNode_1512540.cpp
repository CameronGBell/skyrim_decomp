// Source exposure: mixed (community headers; FNV and Fallout 3 sibling declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with adapted container and smart-pointer helpers credited in the header.
// Adapted bodies: NiPointer::NiPointer, NiPointer::~NiPointer, NiTPointerList::GetNext, MemoryContextScope::~MemoryContextScope (sibling CC0-1.0 helpers cited in ShadowSceneNode_1512540.h). The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1512540 ShadowSceneNode::AccumulateLight
#include "ShadowSceneNode_1512540.h"

// Accumulate the geometry reached by a light through the scene's portal graph rooms and portals, or through scene children when no rooms are present.
// When a_list is provided, reachable objects are collected into it instead of being attached directly to the light.
void ShadowSceneNode::AccumulateLight(BSLight* a_light, ShadowObjectArray* a_list, bool a_flag)
{
    bool portalStrict = a_light->portalStrict;
    if (!a_light->Unk_03()) {
        PushGeometryListFence(a_light);
    }

    BSCullingProcess* process = a_light->cullingProcess;
    NiCamera* camera;
    if (!process) {
        MemoryContextScope scope(0x20);
        BSParabolicCullingProcess* created = new BSParabolicCullingProcess(0);
        BSPortalGraphEntry* entry = new BSPortalGraphEntry;
        camera = new NiCamera;
        camera->world.translate = a_light->light->world.translate;
        created->UpdateLightPlanes(camera, a_light->light->radius.x, true);
        created->SetPortalGraphEntry(entry);
        a_light->cullingProcess = created;
        process = created;
    } else {
        camera = process->camera;
        camera->world.translate = a_light->light->world.translate;
        if (process->GetRTTI() == &g_parabolicCullingRTTI) {
            static_cast<BSParabolicCullingProcess*>(process)->UpdateLightPlanes(camera, a_light->light->radius.x, false);
        } else {
            // NOTE: original re-applies SetCamera(camera) on non-parabolic culling processes after updating camera->world.translate (R36).
            process->SetCamera(camera);
        }
    }

    std::uint32_t i = 0;
    if (a_light->objectNode) {
        if (a_list) {
            a_list->Append(a_light->objectNode);
        } else {
            AttachObjectToLight(a_light, a_light->objectNode, process, a_flag);
        }
    } else if (portalGraph && portalGraph->rooms.iSize > 0) {
        camera->world.translate = a_light->light->world.translate;
        camera->world.rotate = a_light->light->world.rotate;
        process->GetPortalGraphEntry()->ClearRoomAccumList();
        process->GetPortalGraphEntry()->ClearVisibility();
        if (portalStrict) {
            NiPointer<BSMultiBoundRoom> room = process->GetPortalGraphEntry()->root;
            BSPortalGraph* mainGraph = g_mainShadowSceneNode->portalGraph;
            if (!PortalGraphIsCompatibleEntry(mainGraph, process->GetPortalGraphEntry())) {
                room = nullptr;
                BSPortalGraph* mainGraph2 = g_mainShadowSceneNode->portalGraph;
                process->GetPortalGraphEntry()->SetPortalGraph(mainGraph2);
                std::uint32_t ver = g_mainShadowSceneNode->portalGraph->version;
                process->GetPortalGraphEntry()->version = ver;
            }
            float nearPlane = camera->frustum.nearPlane;
            float dz = nearPlane * camera->world.rotate.entry[6];
            float dy = nearPlane * camera->world.rotate.entry[3];
            NiPoint3 point(
                nearPlane * camera->world.rotate.entry[0] + camera->world.translate.x,
                dy + camera->world.translate.y,
                dz + camera->world.translate.z);
            if (room) {
                if (!room->ContainsPoint(&point)) {
                    room = nullptr;
                } else {
                    PropagateRoomVisibility(room, process, &process->planes, true, !a_light->Unk_03());
                }
            }
            BSPortalGraph* graph = portalGraph;
            // NOTE: original checks graph->rooms.iSize > 0 and starts iteration from the buffer pointer while still testing it != graph->rooms.end() (R36).
            if (graph->rooms.iSize > 0) {
                for (BSTArrayIterator<BSMultiBoundRoom*> it(graph->rooms.data()); it != graph->rooms.end();) {
                    BSMultiBoundRoom* other = *it;
                    ++it;
                    if (!other || other == room) {
                        continue;
                    }
                    if (!other->ContainsPoint(&point)) {
                        continue;
                    }
                    PropagateRoomVisibility(other, process, &process->planes, true, !a_light->Unk_03());
                    if (!room) {
                        room = other;
                    }
                }
            }
            if (!room) {
                PropagateRoomVisibility(nullptr, process, &process->planes, true, !a_light->Unk_03());
            }
            process->GetPortalGraphEntry()->SetRoomRoot(room);
            for (auto it = graph->rooms.begin(); it != graph->rooms.end();) {
                BSMultiBoundRoom* other = *it;
                ++it;
                if (other && !process->GetPortalGraphEntry()->FindVisibility(other)) {
                    RemoveLightRoom(a_light, process->GetPortalGraphEntry(), other);
                }
            }
        } else {
            process->GetPortalGraphEntry()->openAllowed = true;
            process->GetPortalGraphEntry()->SetPortalGraph(portalGraph);
            float radius = a_light->light->radius.x;
            BoundView bound;
            bound.center = a_light->light->world.translate;
            bound.radius = radius;
            BSPortalGraph* graph = portalGraph;
            for (auto it = graph->rooms.begin(); it != graph->rooms.end();) {
                BSMultiBoundRoom* other = *it;
                ++it;
                if (!other) {
                    continue;
                }
                if (other->IntersectsBound(&bound)) {
                    AddLightRoom(a_light, process->GetPortalGraphEntry(), other, true);
                } else {
                    RemoveLightRoom(a_light, process->GetPortalGraphEntry(), other);
                }
            }
        }

        a_light->portalSharedNodes.Clear(false);
        for (auto roomIt = process->GetPortalGraphEntry()->rooms.begin(); roomIt != process->GetPortalGraphEntry()->rooms.end();) {
            BSMultiBoundRoom* room = *roomIt;
            ++roomIt;
            if (!room) {
                continue;
            }
            if (!portalStrict) {
                if (!a_list) {
                    AttachObjectToLight(a_light, room, process, a_flag);
                }
            } else {
                if (!process->GetPortalGraphEntry()->FindVisibility(room)) {
                    continue;
                }
                if (!a_list) {
                    AttachCulledChildren(a_light, room, process, a_flag);
                }
            }
            if (FindArrayIndex(a_light->rooms, room) == 0xFFFFFFFF) {
                AppendLightRoom(&a_light->rooms, room);
            }
            if (FindArrayIndex(room->lights, a_light) == 0xFFFFFFFF) {
                room->lights.Add(a_light);
            }
            if (a_list) {
                AppendRoomToAccumList(a_list, room);
            }
            NiTListItem<BSPortal*>* pos = room->portals.head;
            while (pos) {
                BSPortal* portal = room->portals.GetNext(pos);
                if (!portal) {
                    continue;
                }
                if (FindArrayIndex(portal->portalSharedNode->lights, a_light) == 0xFFFFFFFF) {
                    portal->portalSharedNode->lights.Add(a_light);
                }
                if (FindArrayIndex(a_light->portals, portal) == 0xFFFFFFFF) {
                    a_light->portals.Add(portal);
                }
                if (a_list) {
                    BSMultiBoundRoom* reached = FindPortalRoom(g_mainShadowSceneNode, process, portal);
                    if (reached) {
                        process->GetPortalGraphEntry()->AddVisibilityToMap(portal->portalSharedNode, reached);
                    }
                    AppendSharedNode(a_list, portal->portalSharedNode);
                } else {
                    BSPortalSharedNode* shared = portal->portalSharedNode;
                    if (FindArrayIndex(a_light->portalSharedNodes, shared) == 0xFFFFFFFF) {
                        if (!portalStrict) {
                            AttachObjectToLight(a_light, shared, process, a_flag);
                        } else {
                            AttachCulledChildren(a_light, shared, process, a_flag);
                        }
                        AppendLightSharedNode(&a_light->portalSharedNodes, portal->portalSharedNode);
                    }
                }
            }
        }

        if (process->GetPortalGraphEntry()->openAllowed) {
            BSPortalGraph* graph = process->GetPortalGraphEntry()->portalGraph;
            if (graph) {
                BSTArray<NiAVObject*>& items = graph->alwaysRender;
                std::uint32_t count = items.iSize;
                for (; i < count; ++i) {
                    AttachOrAppend(a_list, items[i], a_light, process, a_flag);
                }
            }
            NiNodeChildren& kids = children;
            NiNode* node = (kids.emptyRunStart > 6 && kids.data[6]) ? kids.data[6]->AsNode() : nullptr;
            if (node) {
                AttachOrAppend(a_list, node, a_light, process, a_flag);
            }
        }
        for (std::uint32_t alwaysIdx = 0; alwaysIdx < portalGraph->GetAlwaysRenderCount(); ++alwaysIdx) {
            NiAVObject* object = portalGraph->GetAlwaysRenderAt(alwaysIdx);
            if (!object) {
                continue;
            }
            if (a_list) {
                a_list->Append(object);
            } else {
                AttachObjectToLight(a_light, object, process, a_flag);
            }
        }
    } else {
        if (a_list) {
            a_list->Clear(false);
        }
        NiNodeChildren& kids = children;
        if (this != g_mainShadowSceneNode) {
            for (; i < kids.emptyRunStart; ++i) {
                NiAVObject* child = kids.data[i];
                if (child) {
                    NiNode* node = child->AsNode();
                    if (node) {
                        // NOTE: original guards a_list before Clear(false) above, then appends to a_list directly on non-main scenes.
                        a_list->Add(node);
                    }
                }
            }
        } else {
            NiNode* first = (kids.emptyRunStart > 3 && kids.data[3]) ? kids.data[3]->AsNode() : nullptr;
            AttachOrAppend(a_list, first, a_light, nullptr, a_flag);
            if (kids.emptyRunStart > 6 && kids.data[6]) {
                NiNode* second = kids.data[6]->AsNode();
                if (second) {
                    AttachOrAppend(a_list, second, a_light, nullptr, a_flag);
                }
            }
        }
        if (portalGraph) {
            for (std::uint32_t alwaysIdx = 0; alwaysIdx < portalGraph->GetAlwaysRenderCount(); ++alwaysIdx) {
                NiAVObject* object = portalGraph->GetAlwaysRenderAt(alwaysIdx);
                if (object && !object->parent) {
                    // NOTE: original appends root-less always-render objects directly to a_list without re-testing a_list.
                    a_list->Add(object);
                }
            }
        }
    }

    if (!a_light->Unk_03()) {
        RemoveStaleGeometry(a_light);
    }
}
