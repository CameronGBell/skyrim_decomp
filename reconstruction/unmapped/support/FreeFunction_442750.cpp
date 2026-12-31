// Source exposure: mixed (the pinned image listing; declarations from skyrim_shared/actors/ActorCause_441af0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x442750 Function442750
// CI hash: 0x442750 ?Function442750@@YAXXZ
// Adapted bodies: none in this file; skyrim_shared/actors/ActorCause_441af0.h, bscore/BSSpinLockGuard_441af0.h, and bscore/BSSimpleList_442c60.h disclose the lock and list helpers.
#include "FreeFunction_442750.h"

// Walks g_list31e7740 under g_lock31e7750, deleting any ActorCause with refCount <= 0 and removing its list node.
void Function442750()
{
    BSSpinLockGuard            lock(g_lock31e7750);
    BSSimpleList<ActorCause*>* node = &g_list31e7740;
    BSSimpleList<ActorCause*>* prev = nullptr;
    while (node) {
        if (!node->m_pkNext && !node->m_item) {
            break;
        }
        bool              remove = true;
        ActorCause* const cause = node->m_item;
        if (cause) {
            if (cause->refCount <= 0) {
                cause->actorCauseID = kNoCauseID;
                delete cause;
            } else {
                remove = false;
            }
        }
        if (remove) {
            if (prev) {
                RemoveItem441af0<ActorCause*>(*prev, node->m_item, nullptr, nullptr);
                node = prev->m_pkNext;
            } else {
                BSSimpleList<ActorCause*>* const next = node->m_pkNext;
                if (next) {
                    node->m_pkNext = next->m_pkNext;
                    node->m_item = next->m_item;
                    DropNode441af0<ActorCause*>(next, nullptr, nullptr);
                } else {
                    node->m_item = nullptr;
                }
            }
        } else {
            prev = node;
            node = node->m_pkNext;
        }
    }
}
