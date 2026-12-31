// Source exposure: mixed (the pinned image listing; run-time type names, CommonLibSSE-NG declarations and names that resemble sibling source through the merged headers bshavok/StringReader_c6a500.h and bshavok/hkArray_ab2a50.h, labelled there).
// Code origin: adapted from the merged twin 0xbc6cd0 (unmapped/support/Objbc6cd0) and written from the pinned image listing, plus CommonLibSSE-NG (MIT) declarations through bshavok/hkArray_ab2a50.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base_1051470, Obj_1051470, unk08, unk0A, unk0C, unk10, a_ptr, a_size, memSize, sz: GUESS(low) STANDIN; neither class is identified
// hkMemoryRouter, heap, GetMemoryRouter: from bshavok/StringReader_c6a500.h, labelled there
// hkMemoryAllocator, BlockFree: from bshavok/hkArray_ab2a50.h, labelled there
// Adapted bodies: the compared body is adapted from the merged twin 0xbc6cd0 (unmapped/support/Objbc6cd0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/StringReader_c6a500.h"

// The base class. The release reads unk08; the other words only keep the offsets.
class Base_1051470
{
public:
    virtual ~Base_1051470();  // callee at 0xb5b5e0, declared only
    Base_1051470();

    // Gives the block back to the allocator of the running thread.
    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        const auto memSize = static_cast<Base_1051470*>(a_ptr)->unk08;
        const std::int32_t sz = (memSize == 0xFFFF) ? static_cast<std::int32_t>(a_size) : memSize;
        GetMemoryRouter().heap->BlockFree(a_ptr, sz);
    }

    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
};

// A larger object with the same base.
class Obj_1051470 : public Base_1051470
{
public:
    Obj_1051470();
    // Has nothing of its own to release.
    ~Obj_1051470() override {}

    std::uint64_t unk10[0x86];  // 10
};
static_assert(sizeof(Obj_1051470) == 0x440, "Obj_1051470 size");
