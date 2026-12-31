// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function60fa80, State1598ef0, flag11F, Fn1598ef0, Function1253100, a_platform, unk00, g_platform31e0138, Function600210, Function600300, Function1274e20, Function60f8d0, Function60f9f0: GUESS(low)
// g_unk3220b18, g_request20b5240, kNoRequest, kDone, kRequestFailed, a_unk3220b18, a_mode, a_result, a_request, a_callback: GUESS(low)
// BSPlatform::BSBethesdaPlatform, BSPlatform::ResultCallback, BSPlatform::BNetResult: declared and labelled in the included header
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSBethesdaPlatform_1253010.h"

struct State1598ef0
{
    std::uint8_t unk00[0x11F];  // 000
    bool         flag11F;       // 11F
};
static_assert(offsetof(State1598ef0, flag11F) == 0x11F, "State1598ef0::flag11F offset");

State1598ef0* Fn1598ef0();  // callee at 0x1598ef0

// Sends a request, presumably a sign-in; returns its number, or kNoRequest when it sent none.
std::uint64_t Function1253100(BSPlatform::BSBethesdaPlatform* a_platform, BSPlatform::ResultCallback a_callback);  // callee at 0x1253100

extern BSPlatform::BSBethesdaPlatform* g_platform31e0138;
extern std::uint32_t                   g_unk3220b18;
extern std::uint64_t                   g_request20b5240;  // the request that runs, or kNoRequest

// The number that stands for no request.
constexpr std::uint64_t kNoRequest = static_cast<std::uint64_t>(-1);
// Two results given here without an answer; the names of the enumerators are not known.
constexpr BSPlatform::BNetResult kDone = static_cast<BSPlatform::BNetResult>(0);
constexpr BSPlatform::BNetResult kRequestFailed = static_cast<BSPlatform::BNetResult>(30);

void Function600210(std::uint32_t a_mode);                                      // callee at 0x600210
void Function600300();                                                          // callee at 0x600300
bool Function1274e20();                                                         // callee at 0x1274e20
void Function60f8d0(BSPlatform::BNetResult a_result);                           // callee at 0x60f8d0
void Function60f9f0(BSPlatform::BNetResult a_result, std::uint64_t a_request);  // address taken: 0x60f9f0

void Function60fa80(std::uint32_t a_unk3220b18);  // compared: 0x60fa80
