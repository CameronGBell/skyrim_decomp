// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ArrayInsert_861440, Element861440, unk00, unk08, unk10, a_index, a_value: GUESS(low) STANDIN; only the element size is known
// HeapStorage, ScrapStorage, ArrayBase, ConstructRange, InsFunctor_17e16e8_10fd00: from the merged header ArrayInsert_01.h, labelled there
#pragma once

#include "ArrayInsert_01.h"

#include <cstdint>

struct Element861440
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Element861440) == 0x18, "the element size passed to the reservation");

struct ArrayInsert_861440 : ArrayInsert_01_ns::HeapStorage<Element861440>, ArrayInsert_01_ns::ArrayBase
{
    bool Insert(std::uint32_t a_index, const Element861440& a_value);  // compared: 0x861440
};
