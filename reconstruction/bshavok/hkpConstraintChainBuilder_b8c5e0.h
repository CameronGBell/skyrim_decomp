// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ChainCommand, kEndLoop, CommandList, unk00, commands, hkpConstraintChainBuilder, EndLoop, list, depth: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Only the command that is used here.
enum ChainCommand : std::int32_t
{
    kEndLoop = 0x17,
};

struct CommandList
{
    std::uint8_t          unk00[0x20];  // 00
    hkArray<std::int32_t> commands;     // 20
};
class hkpConstraintChainBuilder
{
public:
    void EndLoop();
    std::uint8_t unk00[0x8];  // 00
    CommandList* list;        // 08
    std::int32_t depth;       // 10
};
