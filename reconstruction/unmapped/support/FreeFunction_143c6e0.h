// Source exposure: binary-analysis (the pinned image listing; standard headers only).
// Code origin: original from local analysis; no adapted bodies.
// SPDX-License-Identifier: CC0-1.0
// Inner143c6e0, Session143c6e0, TimerState143c6e0, GetSession143c6e0, QueryPerfFreq143c6e0, QueryPerfCounter143c6e0, Function143c6e0: GUESS(low); partial layout and names inferred from local listing.
#pragma once

#include <cstdint>
#include <cstddef>

struct Inner143c6e0
{
    std::uint8_t unknown00[0xB659];  // 0000
    std::uint8_t enabledB659;        // B659
};

struct Session143c6e0
{
    std::uint8_t unknown00[0x1A70];  // 0000
    Inner143c6e0* inner1A70;         // 1A70
};

struct TimerState143c6e0
{
    std::uint8_t unknown00;  // 00
    std::uint8_t active01;   // 01
    std::uint8_t unknown02[6];  // 02
    std::int64_t deadline08; // 08
};

Session143c6e0* GetSession143c6e0();     // external: 0x12fc5f0
std::int64_t QueryPerfFreq143c6e0();     // external: 0x15a6eea
std::int64_t QueryPerfCounter143c6e0();  // external: 0x15a6ee4

bool Function143c6e0(TimerState143c6e0* a_self);  // compared: 0x143c6e0
