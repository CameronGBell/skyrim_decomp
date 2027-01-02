// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; the sibling declaration in bscore/Unlockeac790.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// 0x156e770 Function156e770
// 0x156e470 Function156e470
// CI hash: 0x156e470 ?Function156e470@@YAPEAD_K@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
#include "FreeFunction_156e770.h"

#include "bscore/Unlockeac790.h"
#include "unmapped/support/FreeFunction_156e570.h"

// Select the next buffer capacity tier for a requested element count.
std::uint32_t Function156e770(std::uint32_t count)
{
    if (count < 0x20u)
    {
        return 0x20u;
    }
    if (count < 0x40u)
    {
        return 0x40u;
    }
    if (count < 0x80u)
    {
        return 0x80u;
    }
    if (count < 0xFFu)
    {
        return 0xFFu;
    }
    if (count < 0x200u)
    {
        return 0x200u;
    }
    if (count < 0x400u)
    {
        return 0x400u;
    }
    return count + 1u;
}

// An empty text gets room for one character; the block also holds the closing zero.
char* Function156e470(std::size_t length)
{
    std::size_t bytes = length ? length : 1;
    bytes += sizeof(StringHeader_156e570) + 1;
    // The steps of the size function are numbers of 32 bits.
    const std::uint32_t size = Function156e770(static_cast<std::uint32_t>(bytes));
    StringHeader_156e570* const block = static_cast<StringHeader_156e570*>(Unlockeac790::Functioneac790(size));
    block->capacity = size;
    block->refCount = 1;
    block->length = 0;
    // The characters follow the header in the same block.
    return reinterpret_cast<char*>(block + 1);
}
