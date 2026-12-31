// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf5d10 ObjectInterface_cf5d10::Functioncf5d10
// Adapted bodies: none
#include "FreeFunction_cf5d10.h"

// Returns the pointer kept for a script object, or null when there is none. The data of a display object is a handle, which
// is resolved first; other data is the object itself.
void* ObjectInterface_cf5d10::Functioncf5d10(void* a_payload, bool a_displayObject) const
{
    GASObjectInterface* object = static_cast<GASObjectInterface*>(a_payload);
    if (a_displayObject) {
        object = ResolveCharacter(a_payload, movieRoot);
        if (!object) {
            return nullptr;
        }
    }
    if (object->holder) {
        return object->holder->value;
    }
    return nullptr;
}
