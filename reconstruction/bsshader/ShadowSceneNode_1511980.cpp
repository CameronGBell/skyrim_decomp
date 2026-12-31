// Source exposure: mixed (community declarations, CrashLogger PDB names, Fallout 3 sibling helper, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing with an adapted list-traversal helper credited in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1511980 ShadowSceneNode::ResetScene
// CI hash: 0x1511980 ?ResetScene@ShadowSceneNode@@QEAAXPEAVBSPortalGraph@@@Z
// Adapted bodies: NiTPointerList::GetNext (credited in ShadowSceneNode_1511980.h).
#include "ShadowSceneNode_1511980.h"

// Resets scene light and geometry queues, clears room and portal light associations on the current portal graph, and assigns the new portal graph.
void ShadowSceneNode::ResetScene(BSPortalGraph* a_portalGraph)
{
    if (a_portalGraph != portalGraph) {
        {
            BSAutoLock lightLock(&lightQueueLock);
            BSAutoLock objectLock(&objectListLock);
            allowLightRemoveQueues = false;
            lightQueueAdd.Clear(false);
            lightQueueRemove.Clear(false);
            unk190.Clear(false);
            particleNodes.Clear(false);
            actorRootNodes.Clear(false);
            litGeometry.Clear(false);
            if (portalGraph) {
                for (auto it = portalGraph->rooms.begin(); it != portalGraph->rooms.end(); ) {
                    BSMultiBoundRoom* room = *it;
                    ++it;
                    if (room) {
                        for (std::uint32_t i = 0; i < room->lights.iSize; ++i) {
                            BSLight* light = room->lights[i];
                            std::uint32_t idx = light->rooms.GetItemIndex(room);
                            if (idx != 0xFFFFFFFFu) {
                                light->rooms.RemoveAt(idx, 1u);
                            }
                        }
                        room->lights.Clear(true);
                        auto pos = room->portalList.head;
                        while (pos) {
                            BSPortal* portal = room->portalList.GetNext(pos);
                            if (portal) {
                                std::uint32_t count = portal->portalSharedNode->lights.iSize;
                                for (std::int32_t i = 0; i < static_cast<std::int32_t>(count); ++i) {
                                    BSLight* light = portal->portalSharedNode->lights[i];
                                    std::uint32_t idx = light->portals.GetItemIndex(portal);
                                    if (idx != 0xFFFFFFFFu) {
                                        light->portals.RemoveAt(idx, 1u);
                                    }
                                }
                                portal->portalSharedNode->lights.Clear(true);
                            }
                        }
                    }
                }
                portalGraph->occlusionShapes.DeleteAll();
            }
            allowLightRemoveQueues = true;
        }
        ClearLightArrays();
        ProcessQueuedLights(false);
        RemoveLightAssociations(false);
    }
    portalGraph = a_portalGraph;
}
