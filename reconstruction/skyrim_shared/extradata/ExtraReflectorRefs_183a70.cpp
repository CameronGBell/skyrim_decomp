// Source exposure: mixed (community declarations; the pinned image listing; the Fallout 4 sibling through the merged header bscore/BSTArray_3aa130.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x183a70 ExtraReflectorRefs::Function183a70
// CI hash: 0x183a70 ?Function183a70@ExtraReflectorRefs@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "ExtraReflectorRefs_183a70.h"

// Returns the index of the handle in the array, or kNoIndex.
// inline: the function at 0x183a70 contains this body.
inline std::uint32_t ExtraReflectorRefs::FindHandle(BSTArray<Element18fc50, BSTArrayHeapAllocator>& a_array, const Element18fc50& a_handle)
{
    std::uint32_t       index = kNoIndex;
    const std::uint32_t size = a_array.iSize;
    for (std::uint32_t i = 0; i < size && index == kNoIndex; ++i) {
        if (static_cast<const Element18fc50*>(a_array.QBuffer())[i].value == a_handle.value) {
            index = i;
        }
    }
    return index;
}

// Adds the reference's handle unless the list already holds it.
void ExtraReflectorRefs::Function183a70(TESObjectREFR* a_ref)
{
    AutoMemContext context(0x61);
    if (a_ref && FindHandle(refs, a_ref->CreateRefHandle()) == kNoIndex) {
        Function18fc50(refs, a_ref->CreateRefHandle());
    }
}
