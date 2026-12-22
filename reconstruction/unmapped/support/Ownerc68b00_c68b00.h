// Source exposure: mixed (the pinned image listing; names from the included reconstruction/bshavok/hkArray.h, labelled there; names from reconstruction/bshavok/hkArrayUtil.h (included by the .cpp), labelled there; names from reconstruction/bshavok/hkContainerHeapAllocator.h (included by the .cpp), labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xaaa250 (unmapped/support/Owneraaa250_aaa250): source copied, names replaced by placeholders.
// Ownerc68b00, Ownerc68b00::Functionc68b00, Ownerc68b00::first, Ownerc68b00::second, Ownerc68b00::kNotOwned, ElementFirstc68b00, ElementFirstc68b00::unk00, ElementFirstc68b00::unk08, ElementSecondc68b00, ElementSecondc68b00::unk00, ElementSecondc68b00::unk08: GUESS(low); only what the code uses is declared, element types are placeholders of the size each array's elements take
// hkArray, hkArray::_data, hkArray::_size, hkArray::_capacityAndFlags: from reconstruction/bshavok/hkArray.h, labelled there
// hkArrayUtil, hkArrayUtil::kCapacityMask: from reconstruction/bshavok/hkArrayUtil.h, labelled there (included by the .cpp)
// hkContainerHeapAllocator, hkContainerHeapAllocator::getAllocator, hkMemoryAllocator::BufFree: from reconstruction/bshavok/hkContainerHeapAllocator.h, labelled there (included by the .cpp)
// ClearAndDeallocate, a_array: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

struct ElementFirstc68b00
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct ElementSecondc68b00
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class Ownerc68b00
{
public:
    // Empties both arrays: sets each size to zero and, when the array owns its storage, hands the storage
    // back to the container heap; each array is left empty with the not-owned flag set.
    void Functionc68b00();

    // The capacity word has this bit set when the storage is not owned by the array.
    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000u);

    hkArray<ElementFirstc68b00>  first;   // 00
    hkArray<ElementSecondc68b00> second;  // 10
};
static_assert(offsetof(Ownerc68b00, second) == 0x10, "second array offset");
static_assert(sizeof(ElementFirstc68b00) == 16 && sizeof(ElementSecondc68b00) == 16, "element sizes");