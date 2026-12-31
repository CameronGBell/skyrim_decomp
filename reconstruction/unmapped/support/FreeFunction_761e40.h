// Source exposure: binary-analysis (the pinned image listing; standard headers only).
// Code origin: original from local analysis; no adapted bodies.
// SPDX-License-Identifier: CC0-1.0
// Entry761e40, SmallArray761e40, Function761e40: GUESS(low); partial layout and names inferred from local listing.
#pragma once

#include <cstdint>

struct Entry761e40
{
    std::uint64_t unk00;    // 00
    std::uint64_t value08;  // 08
};

struct SmallArray761e40
{
    std::uint32_t capacity00 : 31;  // 00
    std::uint32_t local00 : 1;      // 00 (1 = inline buffer)
    std::uint32_t unk04;            // 04
    union
    {
        Entry761e40* heap;      // 08
        Entry761e40 inlineBuf[2];
    } storage08;              // 08
    std::uint32_t size28;     // 28
    std::uint32_t unk2C;      // 2C

    // Return the active storage pointer (inline buffer or heap allocation).
    Entry761e40* GetData() { return local00 ? storage08.inlineBuf : storage08.heap; }
    Entry761e40* begin() { return GetData(); }
    Entry761e40* end() { return GetData() + size28; }

};

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();  // import at 0x17c8438

void Function761e40(SmallArray761e40* a_self);  // compared: 0x761e40
