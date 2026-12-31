// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; through the included headers the public Fallout 4, Fallout 3 and New Vegas siblings).
// Code origin: original reconstruction from the pinned image listing; names as labelled in bhkEntityListener.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1081df0 bhkEntityListener::RemoveObject
// CI hash: 0x1081df0 ?RemoveObject@bhkEntityListener@@QEAAXPEAVNiRefObject@@@Z
// Adapted bodies: none in this file; the included headers name theirs
// context: GUESS(low)
#include "bhkEntityListener_1081df0.h"

// Forgets an engine object the caller already has. An object without references is left alone.
void bhkEntityListener::RemoveObject(NiRefObject* a_object)
{
    AutoMemContext context(kListenerMemoryContext);
    if (a_object->_refCount > 0) {
        objects.Erase(objects.Find(a_object));
    }
}
