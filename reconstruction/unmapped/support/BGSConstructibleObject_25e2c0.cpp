// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x25e2c0 BGSConstructibleObject::InitItemImpl
// Adapted bodies: none
#include "BGSConstructibleObject_25e2c0.h"

// Initializes required items, conditions, created item form pointer, and workbench keyword for an uninitialized constructible object.
void BGSConstructibleObject::InitItemImpl()
{
    if (TestConstructibleFlagBit(formFlags, 3u)) {
        return;
    }
    requiredItems.Init(this);
    conditions.Init(this);
    std::uint32_t formID = createdItem.formID;
    if (formID != 0u) {
        AddCompileIndex(&formID, GetFile(-1));
        createdItem.form = dynamic_cast<TESBoundObject*>(LookupByID(formID));
    }
    formID = benchKeyword.formID;
    if (formID != 0u) {
        AddCompileIndex(&formID, GetFile(-1));
        benchKeyword.keyword = dynamic_cast<BGSKeyword*>(LookupByID(formID));
    }
    SetInitialized(true);
}
