// Source exposure: mixed (the pinned image listing; through ExtraDataList_162c40.h, the sources those headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the included header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x183470 ExtraReflectedRefs::RemoveReference
// CI hash: 0x183470 ?RemoveReference@ExtraReflectedRefs@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "ExtraReflectedRefs_183470.h"

// Takes the reference out of the reflected references, if it is there.
void ExtraReflectedRefs::RemoveReference(TESObjectREFR* a_ref)
{
    AutoMemContext context(kExtraDataMemoryContext);

    if (a_ref) {
        const std::uint32_t index = refs.Find(a_ref->GetHandle());
        if (index < ExtraDataArray<ObjectRefHandle>::kNotFound) {
            refs.RemoveRange(index, 1);
        }
    }
}
