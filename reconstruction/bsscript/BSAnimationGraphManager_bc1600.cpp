// Source exposure: mixed (the pinned image listing, community declarations and the public Fallout 4 sibling through the shared manager).
// Code origin: written from the pinned image listing with the shared manager; the notification loop is adapted from the adjacent manager method.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbc1600 BSAnimationGraphManager::NotifyAnimationGraph
// Adapted bodies: graph notification loop follows gamebryo/nianimation/BSAnimationGraphManager_bc0c90.cpp (this project, MIT).
#include "BSAnimationGraphManager_bc1600.h"

// Forwards an event to dependent managers and reports whether any of their own graphs handled it.
bool BSAnimationGraphManager::NotifyAnimationGraph(const BSFixedString& a_eventName)
{
    static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "graphs offset");
    static_assert(offsetof(BSAnimationGraphManager, dependentManagers) == 0x58, "dependentManagers offset");
    static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "updateLock offset");
    static_assert(offsetof(BSAnimationGraphManager, dependentManagerLock) == 0xA8, "dependentManagerLock offset");

    BSSpinLockGuard guard(dependentManagerLock);
    bool handled = false;
    for (auto dependent = dependentManagers.Begin(), last = dependentManagers.End(); dependent != last; ++dependent) {
        BSAnimationGraphManager* manager = (*dependent).GetManager();
        if (manager) {
            std::uint32_t count = 0;
            {
                BSSpinLockGuard graphGuard(manager->updateLock);
                for (GraphPosition_bc1600 position{}; position.index < manager->graphs.QSize(); ++position.index) {
                    if (position.Resolve(manager->graphs)->NotifyAnimationGraph(a_eventName)) {
                        ++count;
                    }
                }
            }
            manager->NotifyAnimationGraph(a_eventName);
            handled |= count != 0;
        }
    }
    return handled;
}
