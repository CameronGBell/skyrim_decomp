// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x32ce50 BGSTextureSet::BGSTextureSet
// Adapted bodies: none
#include "BGSTextureSet_32ce50.h"

// Constructs base subobjects, clears all eight texture slots, and increments the refcount.
BGSTextureSet::BGSTextureSet()
    : TextureSetBoundBase()
    , TextureSetInterfaceBase()
    , textures40()
    , extraCC()
{
    for (int i = 0; i < 8; ++i) {
        textures40[i].ClearSlot();
    }
    decalDataC0 = nullptr;
    flagsC8 = 0u;
    formType1A = 0x07u;
    // Increment intrusive interface reference count
    _InterlockedIncrement(&refCount08);
}
