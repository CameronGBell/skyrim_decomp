// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// TextPiece13e7760, text, length, TextPieces13e7760: GUESS(low) STANDIN; the image fills these with the pieces of a text that it splits at a separator
// HookAllocator1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
#pragma once

#include <cstddef>
#include <vector>

#include "FixedVector1281c90.h"

// One piece of a longer text, given by its start and its length.
struct TextPiece13e7760
{
    const char* text;    // 00
    std::size_t length;  // 08
};
static_assert(sizeof(TextPiece13e7760) == 0x10, "TextPiece13e7760 size");

using TextPieces13e7760 = std::vector<TextPiece13e7760, HookAllocator1281c90<TextPiece13e7760>>;
static_assert(sizeof(TextPieces13e7760) == 0x18, "TextPieces13e7760 size");
