// Source exposure: mixed (the pinned image listing; names from the included reconstruction/bshavok/hkArray.h, labelled there; names from reconstruction/bshavok/hkArrayUtil.h (included by the .cpp), labelled there; names from reconstruction/bshavok/hkContainerHeapAllocator.h (included by the .cpp), labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xaaa250 (unmapped/support/Owneraaa250_aaa250): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// Owner1131140, Owner1131140::Function1131140, Owner1131140::first, Owner1131140::second, Owner1131140::kNotOwned, ElementFirst1131140, ElementFirst1131140::unk00, ElementFirst1131140::unk08, ElementFirst1131140::unk10, ElementFirst1131140::unk18, ElementSecond1131140, ElementSecond1131140::unk00: GUESS(low); only what the code uses is declared, element types are placeholders of the size each array's elements take
// hkArray, hkArray::_data, hkArray::_size, hkArray::_capacityAndFlags: from reconstruction/bshavok/hkArray.h, labelled there
// hkArrayUtil, hkArrayUtil::kCapacityMask: from reconstruction/bshavok/hkArrayUtil.h, labelled there (included by the .cpp)
// hkContainerHeapAllocator, hkContainerHeapAllocator::getAllocator, hkMemoryAllocator::BufFree: from reconstruction/bshavok/hkContainerHeapAllocator.h, labelled there (included by the .cpp)
// ClearAndDeallocate, a_array: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

struct ElementFirst1131140
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct ElementSecond1131140
{
    std::uint32_t unk00;  // 00
};

class Owner1131140
{
public:
    // Empties both arrays: sets each size to zero and, when the array owns its storage, hands the storage
    // back to the container heap; each array is left empty with the not-owned flag set.
    void Function1131140();

    // The capacity word has this bit set when the storage is not owned by the array.
    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000u);

    hkArray<ElementFirst1131140>  first;   // 00
    hkArray<ElementSecond1131140> second;  // 10
};
static_assert(offsetof(Owner1131140, second) == 0x10, "second array offset");
static_assert(sizeof(ElementFirst1131140) == 32 && sizeof(ElementSecond1131140) == 4, "element sizes");