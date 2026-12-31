// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through the merged header unmapped/support/CheckedOptional.h, labelled there).
// Code origin: adapted from the merged twin 0x12592c0 (unmapped/support/OptionalWord12592c0) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OptionalValue_1336770, OptionalValue_1336c10, OptionalValue_1336c30, unk00: GUESS(low) STANDIN
// CheckedOptional: from unmapped/support/CheckedOptional.h, labelled there
// Adapted bodies: the compared bodies are adapted from the merged twin 0x12592c0 (unmapped/support/OptionalWord12592c0).
#pragma once

#include <cstdint>

#include "CheckedOptional.h"

// 0xd8 bytes of unknown meaning that need no clean-up of their own.
struct OptionalValue_1336770
{
    std::uint8_t unk00[0xd8];  // 00
};
static_assert(sizeof(OptionalValue_1336770) == 0xd8, "OptionalValue_1336770 size");

// 0x9 bytes of unknown meaning that need no clean-up of their own.
struct OptionalValue_1336c10
{
    std::uint8_t unk00[0x9];  // 00
};
static_assert(sizeof(OptionalValue_1336c10) == 0x9, "OptionalValue_1336c10 size");

// 0x9 bytes of unknown meaning that need no clean-up of their own.
struct OptionalValue_1336c30
{
    std::uint8_t unk00[0x9];  // 00
};
static_assert(sizeof(OptionalValue_1336c30) == 0x9, "OptionalValue_1336c30 size");
