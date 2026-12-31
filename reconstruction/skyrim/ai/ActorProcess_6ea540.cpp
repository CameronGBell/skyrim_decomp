// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names; names in merged units of this repository; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6ea540 ActorProcess::RemoveReference
// CI hash: 0x6ea540 ?RemoveReference@ActorProcess@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: none in this file; the list bodies come from bscore/BSSimpleList.h and are labelled there
#include "ActorProcess_6ea540.h"

// Drops every object to acquire that names the reference, then takes the reference out of the generic locations.
void ActorProcess::RemoveReference(TESObjectREFR* a_ref)
{
    const BSPointerHandle<TESObjectREFR> handle = HandleOf6ea540(a_ref);

    if (acquireObject && acquireObject->hRef.handle == handle.handle) {
        delete acquireObject;
        acquireObject = nullptr;
    }
    if (savedAcquireObject && savedAcquireObject->hRef.handle == handle.handle) {
        delete savedAcquireObject;
        savedAcquireObject = nullptr;
    }

    BSSimpleList<ObjectstoAcquire*>* entry = &objectsToAcquire;
    while (entry && entry->m_item) {
        ObjectstoAcquire* const object = entry->m_item;
        if (object->hRef.handle == handle.handle) {
            // The removal can move or free the current node, so the walk starts over.
            objectsToAcquire.Remove(object);
            delete object;
            entry = &objectsToAcquire;
        } else {
            entry = entry->m_pkNext;
        }
    }

    BSSimpleList<TESObjectREFR*>* node = &genericLocations;
    BSSimpleList<TESObjectREFR*>* previous = nullptr;
    while (node && node->m_item) {
        if (node->m_item == a_ref) {
            if (previous) {
                previous->Remove(node->m_item);
                node = previous->m_pkNext;
            } else {
                // The next item moves into the head, which is then looked at again.
                node->RemoveHead();
            }
        } else {
            previous = node;
            node = node->m_pkNext;
        }
    }
}
