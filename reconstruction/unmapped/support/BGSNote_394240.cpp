// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x394240 BGSNote::ctor
// Adapted bodies: none
#include "BGSNote_394240.h"

// Constructs BGSNote, sets form type 0x30, and zeroes its trailing fields.
BGSNote::BGSNote()
    : TESBoundObject()
    , TESModel()
    , TESFullName()
    , NoteIconBase394240()
    , BGSPickupPutdownSounds()
    , fieldA0(0)
    , fieldA8(0)
{
    formType1A = 0x30u;
    flagsB0 = 0u;
    field90 = 0;
    field98 = 0;
}
