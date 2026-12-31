// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element1263eb0: GUESS(low) STANDIN; its size and the functions that copy and destroy it are known, only part of its layout is known
// a_other, unk00: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
// begin00, end08, capacity10, unk18, begin58, end60, capacity68, unk70, beginB8, endC0, capacityC8, unkD0, begin4D8, end4E0, capacity4E8, unk4F0, begin560, end568, capacity570, unk578: GUESS(low); names and scalar types inferred from field use
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// An item of a growing vector. Only the fields seen in its lifetime operations are identified.
struct Element1263eb0
{
    // The range copy at 0x1263eb0 makes copies of items and assigns to them.
    Element1263eb0(const Element1263eb0& a_other);             // declared only
    Element1263eb0& operator=(const Element1263eb0& a_other);  // declared only
    ~Element1263eb0();  // callee at 0x126ee30

    // Partial layout from the destructor at 0x126ee30 (Owner126ee30).
    void*           begin00;               // 00
    void*           end08;                 // 08
    void*           capacity10;            // 10
    std::uint8_t    unk18[0x40];           // 18
    void*           begin58;               // 58
    void*           end60;                 // 60
    void*           capacity68;            // 68
    std::uint8_t    unk70[0x48];           // 70
    void*           beginB8;               // B8
    void*           endC0;                 // C0
    void*           capacityC8;            // C8
    std::uint8_t    unkD0[0x408];          // D0
    void*           begin4D8;              // 4D8
    void*           end4E0;                // 4E0
    void*           capacity4E8;           // 4E8
    std::uint8_t    unk4F0[0x70];          // 4F0
    void*           begin560;              // 560
    void*           end568;                // 568
    void*           capacity570;           // 570
    std::uint8_t    unk578[0x30];          // 578
};
static_assert(sizeof(Element1263eb0) == 0x5a8, "Element1263eb0 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element1263eb0, GrowthAllocator<Element1263eb0>>::_Xlength();  // callee at 0x1274280

template <>
bool std::vector<Element1263eb0, GrowthAllocator<Element1263eb0>>::_Buy(const std::size_t);  // callee at 0x1273680

template <>
template <>
Element1263eb0* std::vector<Element1263eb0, GrowthAllocator<Element1263eb0>>::_Ucopy<const Element1263eb0*>(const Element1263eb0*, const Element1263eb0*, Element1263eb0*);  // callee at 0x1268ba0

template <>
Element1263eb0* std::_Copy_unchecked1<const Element1263eb0*, Element1263eb0*>(const Element1263eb0*, const Element1263eb0*, Element1263eb0*, std::_General_ptr_iterator_tag);  // callee at 0x1264400
