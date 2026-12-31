// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function5f6870, State1598ef0, flag11F, Fn1598ef0, Fn5f6f50, Fn5f7140, Function5f9ea0, SignInRequester5f6870, unk00, PendingRequests5f7140, pending, g_platform31e0138: GUESS(low); the first names of the callees are those of the merged FreeFunction_5f3ee0.h
// a_unk00, a_name, a_password, a_result, a_request, a_requests, kRequestFailed, kUnavailable, kNoRequest: GUESS(low)
// BSPlatform::BSBethesdaPlatform, BSPlatform::BNetResult: declared and labelled in the included header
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

// Receives the outcome of the sign-in.
void Function5f9ea0(BSPlatform::BNetResult a_result, std::uint64_t a_request);  // address taken: 0x5f9ea0

// The requests that wait for an answer; only passed on here.
struct PendingRequests5f7140
{
    std::uint64_t unk00;  // 00
};
void Fn5f7140(PendingRequests5f7140* a_requests, std::uint32_t a_unk00, const char* a_name, std::uint64_t a_request);  // callee at 0x5f7140

extern BSPlatform::BSBethesdaPlatform* g_platform31e0138;

class SignInRequester5f6870
{
public:
    // The results reported here without asking the platform; the names of the enumerators are not known.
    static constexpr std::uint32_t kRequestFailed = 2;
    static constexpr std::uint32_t kUnavailable = 0x30;
    // The number that stands for no request.
    static constexpr std::uint64_t kNoRequest = static_cast<std::uint64_t>(-1);

    std::uint64_t Function5f6870(std::uint32_t a_unk00, const char* a_name, const char* a_password);  // compared: 0x5f6870

    // Reports the result of a request that is known only by its number and its name.
    void Fn5f6f50(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result);  // callee at 0x5f6f50

    std::uint64_t         unk00;    // 00
    PendingRequests5f7140 pending;  // 08
};
