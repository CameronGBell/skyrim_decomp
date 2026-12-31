// Source exposure: mixed (the pinned image listing; the accepted headers unmapped/support/InlineString.h and unmapped/support/Optional.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// PathRequestOptions1336cd0, unk000, unk010, unk078, unk088, unk0F0: GUESS(low); the class and its members are not identified
// InlineString: from unmapped/support/InlineString.h, labelled there
// bnet::Optional: from unmapped/support/Optional.h, labelled there
#pragma once

#include "InlineString.h"
#include "Optional.h"

#include <cstddef>
#include <cstdint>

// guess: the settings of a request.
struct PathRequestOptions1336cd0
{
    ~PathRequestOptions1336cd0();  // compared: 0x1336cd0

    bnet::Optional<std::uint64_t>      unk000;  // 000
    bnet::Optional<InlineString<0x40>> unk010;  // 010
    bnet::Optional<std::uint64_t>      unk078;  // 078
    bnet::Optional<InlineString<0x40>> unk088;  // 088
    bnet::Optional<bool>               unk0F0;  // 0F0
};
static_assert(offsetof(PathRequestOptions1336cd0, unk010) == 0x10, "PathRequestOptions1336cd0::unk010 offset");
static_assert(offsetof(PathRequestOptions1336cd0, unk0F0) == 0xF0, "PathRequestOptions1336cd0::unk0F0 offset");
static_assert(sizeof(PathRequestOptions1336cd0) == 0xF8, "PathRequestOptions1336cd0 size");
