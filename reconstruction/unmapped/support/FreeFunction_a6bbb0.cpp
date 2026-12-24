// Source exposure: mixed (through FreeFunction_3c9d00.h, CommonLibSSE-NG declarations and PDB names; the pinned image listing).
// Code origin: the function of FreeFunction_3c9d00.cpp for another item type, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa6bbb0 Functiona6bbb0
// CI hash: 0xa6bbb0 ?Functiona6bbb0@@YA_NAEBV?$BSTArray@PEAUArrayItema6bbb0@@VBSTArrayHeapAllocator@@@@AEAV1@@Z
// Adapted bodies: none
#include "FreeFunction_a6bbb0.h"

// Copies an array of pointers over another. Returns false when the destination cannot grow to the size of a longer source.
bool Functiona6bbb0(const BSTArray<ArrayItema6bbb0*>& source, BSTArray<ArrayItema6bbb0*>& destination)
{
    if (destination.count >= source.count) {
        std::uint32_t index = 0;
        for (ArrayItema6bbb0* const& item : source) {
            ItemAt(destination, index++) = item;
        }
        Resize(destination, source.count);
    } else {
        if (!Reserve(destination, source.count)) {
            return false;
        }
        const std::uint32_t used = destination.count;
        std::uint32_t index = 0;
        for (ArrayItema6bbb0* const& item : source) {
            if (index < used) {
                ItemAt(destination, index++) = item;
            } else {
                Append(destination, item);
            }
        }
    }
    return true;
}
