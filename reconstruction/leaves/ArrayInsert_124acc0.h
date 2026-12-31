// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ArrayInsert_124acc0, Element124acc0, unk00, unk08, a_index, a_value, a_other: GUESS(low) STANDIN; only the element size is known
// HeapStorage, ScrapStorage, ArrayBase, ConstructRange, InsFunctor_17efb40_10fca0: from the merged header ArrayInsert_01.h, labelled there
#pragma once

#include "ArrayInsert_01.h"

#include <cstdint>

// Copied one member at a time, without the padding at its end.
struct Element124acc0
{
    Element124acc0& operator=(const Element124acc0& a_other)
    {
        unk00 = a_other.unk00;
        unk08 = a_other.unk08;
        return *this;
    }

    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};
static_assert(sizeof(Element124acc0) == 0x10, "the element size passed to the reservation");

struct ArrayInsert_124acc0 : ArrayInsert_01_ns::ScrapStorage<Element124acc0>, ArrayInsert_01_ns::ArrayBase
{
    bool Insert(std::uint32_t a_index, const Element124acc0& a_value);  // compared: 0x124acc0
};
