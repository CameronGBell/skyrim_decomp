// Source exposure: mixed (the pinned image listing; names from the included reconstruction/bshavok/hkArray.h, labelled there; names from reconstruction/bshavok/hkArrayUtil.h (included by the .cpp), labelled there; names from reconstruction/bshavok/hkContainerHeapAllocator.h (included by the .cpp), labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owneraaa250, Owneraaa250::Functionaaa250, Owneraaa250::first, Owneraaa250::second, Owneraaa250::kNotOwned, ElementFirstaaa250, ElementFirstaaa250::unk00, ElementFirstaaa250::unk08, ElementSecondaaa250, ElementSecondaaa250::unk00, ElementSecondaaa250::unk08: GUESS(low); only what the code uses is declared, element types are placeholders of the size each array's elements take
// hkArray, hkArray::_data, hkArray::_size, hkArray::_capacityAndFlags: from reconstruction/bshavok/hkArray.h, labelled there
// hkArrayUtil, hkArrayUtil::kCapacityMask: from reconstruction/bshavok/hkArrayUtil.h, labelled there (included by the .cpp)
// hkContainerHeapAllocator, hkContainerHeapAllocator::getAllocator, hkMemoryAllocator::BufFree: from reconstruction/bshavok/hkContainerHeapAllocator.h, labelled there (included by the .cpp)
// ClearAndDeallocate, a_array: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

struct ElementFirstaaa250
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct ElementSecondaaa250
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class Owneraaa250
{
public:
    // Empties both arrays: sets each size to zero and, when the array owns its storage, hands the storage
    // back to the container heap; each array is left empty with the not-owned flag set.
    void Functionaaa250();

    // The capacity word has this bit set when the storage is not owned by the array.
    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000u);

    hkArray<ElementFirstaaa250>  first;   // 00
    hkArray<ElementSecondaaa250> second;  // 10
};
static_assert(offsetof(Owneraaa250, second) == 0x10, "second array offset");
static_assert(sizeof(ElementFirstaaa250) == 16 && sizeof(ElementSecondaaa250) == 16, "element sizes");