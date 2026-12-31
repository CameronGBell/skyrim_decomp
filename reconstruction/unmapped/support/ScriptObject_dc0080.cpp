// Source exposure: mixed (the pinned image listing; unmapped/support/ScriptObject_d16710.h, labelled there).
// Code origin: adapted from the merged twin 0xd16710 (unmapped/support/ScriptObject_d16710) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdc0080 ScriptObject_dc0080::`scalar deleting destructor'
// CI hash: 0xdc0080 ??_GScriptObject_dc0080@@QEAAPEAXI@Z
// Adapted bodies: the compared body is adapted from the merged twin 0xd16710 (unmapped/support/ScriptObject_d16710).
#include "ScriptObject_dc0080.h"

// Not compared: the delete in it brings in the scalar deleting destructor of the object.
void ScriptObjectOwner_dc0080::DeleteObject(ScriptObject_dc0080* a_object)  // emission helper, not compared
{
    delete a_object;
}
