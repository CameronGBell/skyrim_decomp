// Source exposure: mixed (the pinned image listing; declarations of the included headers, labelled there; the public Fallout 4 sibling sources cited below).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_a_o2.cpp:1042
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_6_o2.cpp:534
// 0x122ee90 ItemReadStream122ee90::ReadArray
// CI hash: 0x122ee90 ?ReadArray@ItemReadStream122ee90@@QEAA_NAEAUStreamItemArray122ee90@@@Z
// Adapted bodies: Resize, from SmallItemArray_122eff0::SetSize in reconstruction/unmapped/support/SmallItemArray_122eff0.cpp; ReadArray, from MovementReadStream::ReadArray in reconstruction/skyrim/ai/movement/MovementMessageWarpToMultiple_12181d0.h; both follow the cited sibling bodies
#include "ItemReadStream122ee90.h"

// Empties, shrinks or grows the array; the size stays when storage cannot be had.
// inline: the compared function contains this body; the separate copy at 0x122eff0 is matched in SmallItemArray_122eff0.cpp.
inline bool StreamItemArray122ee90::Resize(std::uint32_t a_size)
{
    bool ok = true;
    if (a_size == 0) {
        Clear();
    } else if (a_size == size) {
        ok = true;
    } else if (a_size > Capacity()) {
        if (Capacity() == 0) {
            ok = Reserve(a_size);
        } else {
            ok = Grow(a_size);
        }
        if (ok) {
            ConstructItems(size, a_size - size);
        }
    } else if (a_size < size) {
        DestructItems(a_size, size - a_size);
    } else {
        ConstructItems(size, a_size - size);
    }
    if (ok) {
        size = a_size;
    }
    return ok;
}

// Reads the number of items, makes room for them and lets each item read itself.
bool ItemReadStream122ee90::ReadArray(StreamItemArray122ee90& a_array)
{
    std::uint32_t count;
    ReadUInt32(&count);
    a_array.Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_array[i].Read(this);
    }
    return true;
}
