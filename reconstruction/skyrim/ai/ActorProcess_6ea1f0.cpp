// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names; names in merged units of this repository; the pinned image listing; the sources the included headers name).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6ea1f0 ActorProcess::RemoveReferenceByFormID
// CI hash: 0x6ea1f0 ?RemoveReferenceByFormID@ActorProcess@@QEAAXI@Z
// Adapted bodies: ActorProcess::RemoveReferenceByFormID (reconstruction/skyrim/ai/ActorProcess_6ea540.cpp, ActorProcess::RemoveReference: the same walk over both lists); the list bodies come from bscore/BSSimpleList_3033e0.h and are labelled there
#include "ActorProcess_6ea1f0.h"

// Drops every object to acquire whose reference has the form ID, then takes that reference out of the generic locations.
void ActorProcess::RemoveReferenceByFormID(std::uint32_t a_formID)
{
    if (acquireObject) {
        const AcquireRefPtr ref(acquireObject->hRef);
        if (ref && ref->formID == a_formID) {
            delete acquireObject;
            acquireObject = nullptr;
        }
    }
    if (savedAcquireObject) {
        // Unlike the two other lookups, this one does not check that the reference still exists.
        const AcquireRefPtr ref(savedAcquireObject->hRef);
        if (ref->formID == a_formID) {
            delete savedAcquireObject;
            savedAcquireObject = nullptr;
        }
    }

    BSSimpleList<ObjectstoAcquire*>* entry = &objectsToAcquire;
    while (entry && entry->item) {
        ObjectstoAcquire* const object = entry->item;
        const AcquireRefPtr     ref(object->hRef);
        if (ref && ref->formID == a_formID) {
            // The removal can move or free the current node, so the walk starts over.
            objectsToAcquire.Remove(object, nullptr, nullptr);
            delete object;
            entry = &objectsToAcquire;
        } else {
            entry = entry->GetNext();
        }
    }

    BSSimpleList<TESObjectREFR*>* node = &genericLocations;
    BSSimpleList<TESObjectREFR*>* previous = nullptr;
    while (node && node->item) {
        if (node->item->formID == a_formID) {
            if (previous) {
                previous->Remove(node->item, nullptr, nullptr);
                node = previous->GetNext();
            } else {
                // The next item moves into the head, which is then looked at again.
                node->RemoveHead(nullptr, nullptr);
            }
        } else {
            previous = node;
            node = node->GetNext();
        }
    }
}
