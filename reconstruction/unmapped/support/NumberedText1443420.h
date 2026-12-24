// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// NumberedText1443420, unk00, text, NumberedTexts1443420: GUESS(low) STANDIN; what the value and the text mean is unknown
// FixedVector1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
// InlineText: from ServiceRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedVector1281c90.h"

// A value and the text that goes with it. Elem1442c00 in FreeFunction_1442c00.h is a partial view of the same element,
// without the text's length and characters.
// Longest text the image writes here: 0x31 characters.
struct NumberedText1443420
{
    std::uint64_t          unk00;  // 00
    InlineText<char, 0x32> text;   // 08
};
static_assert(offsetof(NumberedText1443420, text) == 0x08, "NumberedText1443420::text offset");
static_assert(sizeof(NumberedText1443420) == 0x60, "NumberedText1443420 size");

// guess: room for 1, as in the member of the same element type that the image fills at 0x144d6c0; no direct caller of this function shows its own size.
using NumberedTexts1443420 = FixedVector1281c90<NumberedText1443420, 1>;
static_assert(sizeof(NumberedTexts1443420) == 0x80, "NumberedTexts1443420 size");
