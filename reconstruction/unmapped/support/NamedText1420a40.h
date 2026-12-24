// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// NamedText1420a40, unk00, unk08, text, length, NamedTexts1420a40: GUESS(low) STANDIN; the image copies all four from a larger record that holds two values and a wide text
// HookAllocator1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector1281c90.h"

// Two values and a wide text given by its start and its length.
struct NamedText1420a40
{
    std::uint64_t  unk00;   // 00
    std::uint64_t  unk08;   // 08
    const wchar_t* text;    // 10
    std::size_t    length;  // 18
};
static_assert(sizeof(NamedText1420a40) == 0x20, "NamedText1420a40 size");

using NamedTexts1420a40 = std::vector<NamedText1420a40, HookAllocator1281c90<NamedText1420a40>>;
static_assert(sizeof(NamedTexts1420a40) == 0x18, "NamedTexts1420a40 size");
