// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3c9d00 Function3c9d00
// CI hash: 0x3c9d00 ?Function3c9d00@@YA_NAEBV?$BSTArray@PEAVTintMask@@VBSTArrayHeapAllocator@@@@AEAV1@@Z
// Adapted bodies: none
#include "FreeFunction_3c9d00.h"

// Copies an array of tint masks over another. Returns false when the destination cannot grow to the size of a longer source.
bool Function3c9d00(const BSTArray<TintMask*>& source, BSTArray<TintMask*>& destination)
{
    if (destination.count >= source.count) {
        std::uint32_t index = 0;
        for (TintMask* const& item : source) {
            ItemAt(destination, index++) = item;
        }
        Resize(destination, source.count);
    } else {
        if (!Reserve(destination, source.count)) {
            return false;
        }
        const std::uint32_t used = destination.count;
        std::uint32_t index = 0;
        for (TintMask* const& item : source) {
            if (index < used) {
                ItemAt(destination, index++) = item;
            } else {
                Append(destination, item);
            }
        }
    }
    return true;
}
