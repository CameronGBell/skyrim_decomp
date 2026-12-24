// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// TextPair13e2390, name, nameLength, value, valueLength, TextPairs13e2390: GUESS(low) STANDIN; the image fills these from a line of text that it splits in two
// HookAllocator1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
#pragma once

#include <cstddef>
#include <vector>

#include "FixedVector1281c90.h"

// Two pieces of one text, each given by its start and its length.
struct TextPair13e2390
{
    const char* name;         // 00
    std::size_t nameLength;   // 08
    const char* value;        // 10
    std::size_t valueLength;  // 18
};
static_assert(sizeof(TextPair13e2390) == 0x20, "TextPair13e2390 size");

using TextPairs13e2390 = std::vector<TextPair13e2390, HookAllocator1281c90<TextPair13e2390>>;
static_assert(sizeof(TextPairs13e2390) == 0x18, "TextPairs13e2390 size");
