// Source exposure: mixed (the pinned image listing; bscore/BSFixedString.h, labelled there).
// Code origin: adapted from the merged twin 0xf5b390 (std/Std_uptr_std__string_f5b390) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry_14dd6c0, unk00, unk08: GUESS(low) STANDIN; the entry is not identified
// BSFixedString: from bscore/BSFixedString.h, labelled there
// Adapted bodies: the compared body is adapted from the merged twin 0xf5b390 (std/Std_uptr_std__string_f5b390).
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "bscore/BSFixedString.h"

// An entry that starts with a pooled text; the text is all that has to be released.
struct Entry_14dd6c0
{
    BSFixedString unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Entry_14dd6c0) == 0x10, "Entry_14dd6c0 size");
