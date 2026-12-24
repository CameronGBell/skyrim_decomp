// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_1237ce0 (0x1237ce0): same body with another format text; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FormatData_1237c60, Data1237c60, Text_1aca3f8, unk00, unk08, a_src, a_dst, a_size: GUESS(low)
// sprintf_s: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

struct Data1237c60
{
    const std::uint32_t* unk00;  // 00
    std::uint16_t unk08;         // 08
};
static_assert(offsetof(Data1237c60, unk00) == 0x00, "Data1237c60::unk00 offset");
static_assert(offsetof(Data1237c60, unk08) == 0x08, "Data1237c60::unk08 offset");

extern const char Text_1aca3f8[];
extern "C" int sprintf_s(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // 0x118990

void FormatData_1237c60(const Data1237c60* a_src, char* a_dst, std::uint32_t a_size);  // compared: 0x1237c60
