// Source exposure: mixed (the pinned image listing; community declarations through the included headers; sibling-derived bodies in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerSequence: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; a view for the cast
// NiControllerSequence::ms_RTTI, SequenceSource, SequenceSource::GetAt, data, capacity, size, unk00, Functionf55750, NiDynamicCast, a_source, a_index, a_out: GUESS(low) STANDIN; the names are those of the merged gamebryo/nianimation/NiControllerManager_f4ff80.h, which only declares them
// NiObject, NiObject::IsKindOf, NiRTTI, NiPointer: from gamebryo/nimain/NiAVObject_fd90b0.h and gamebryo/nimain/NiPointer.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00b60000_o2.cpp:12623 resembles NiDynamicCast (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_e_o2.cpp:731 resembles NiDynamicCast (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_fd90b0.h"

// A sequence of animation controllers; only the casting to it is used here.
class NiControllerSequence : public NiObject
{
public:
    static const NiRTTI ms_RTTI;  // data at 0x331dd78
};

// A source of objects by number.
class SequenceSource
{
public:
    // The object at a_index.
    NiObject* GetAt(std::uint32_t a_index) const { return data[a_index].get(); }

    std::uint8_t         unk00[0x260];  // 00
    NiPointer<NiObject>* data;          // 260
    std::uint32_t        capacity;      // 268
    std::uint32_t        size;          // 26C
};
static_assert(offsetof(SequenceSource, size) == 0x26C, "SequenceSource::size offset");

// The object as a T, or null when there is none or its class is another one.
template <class T>
inline T* NiDynamicCast(NiObject* a_object)
{
    if (!a_object) {
        return nullptr;
    }
    return a_object->IsKindOf(&T::ms_RTTI) ? static_cast<T*>(a_object) : nullptr;
}

// Hands out the object at a_index as a sequence.
void Functionf55750(SequenceSource* a_source, std::uint32_t a_index, NiPointer<NiControllerSequence>* a_out);  // compared: 0xf55750
