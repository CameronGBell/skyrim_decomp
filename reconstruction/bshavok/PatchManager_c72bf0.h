// Source exposure: mixed (the pinned image listing; through hkPointerMap_acaf10.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IsValidPatch, ApplyPatches, AddPatch, Apply, Recompute, unk00, patches, patchIndex: GUESS(low); offsets and sizes are from the listing
// PatchManager: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkPointerMap_acaf10.h"

std::int32_t IsValidPatch(const void* a_patch);                  // callee at 0xc745e0
std::int32_t ApplyPatches(void* a_data, const void* a_patches);  // callee at 0xc747c0

class PatchManager
{
public:
    void         AddPatch(const void* a_patch);
    std::int32_t Apply(void* a_data);
    std::int32_t Recompute();  // callee at 0xc72c70

    std::uint8_t         unk00[0x18];  // 00
    hkArray<const void*> patches;      // 18
    hkPointerMap         patchIndex;   // 28, empty until the patches are put in order
};
