// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries and type names in the pinned image through the included headers).
// Code origin: original reconstruction from the pinned image listing; request layout follows FreeFunction_13060a0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Function13062e0, TextTag13062e0, CleanupGuard13062e0, FixedText13062e0, RequestBase13062e0, Request13062e0, State13062e0, Context13062e0, GetContext12fc5f0, SendBatch12f7100, IsAfter, IsFlagDA20Set, IsFlagDA21Set: GUESS(low) STANDIN
// Deadline_1306c10, Milliseconds1306c10, g_timeout20d5e40, SteadyNow, InlineText130c6e0, bnet::AsyncOperationProxy: from the included headers, labelled there
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "../buffers/InlineText130c6e0.h"
#include "Deadline_1306c10.h"
#include "PeerLink1284e80.h"

struct TextTag13062e0;

struct CleanupGuard13062e0
{
    CleanupGuard13062e0() : cleanupCtx(nullptr), cleanupFn(nullptr) {}

    ~CleanupGuard13062e0()
    {
        if (cleanupFn) {
            cleanupFn(cleanupCtx);
        }
    }

    void* cleanupCtx;          // 00
    void (*cleanupFn)(void*);  // 08
};
static_assert(sizeof(CleanupGuard13062e0) == 0x10, "CleanupGuard13062e0 size");

template <std::size_t N>
struct FixedText13062e0
{
    FixedText13062e0() : len(0) { text[0] = 0; }

    std::uint64_t len;      // 00
    char          text[N];  // 08
};

struct RequestBase13062e0
{
    RequestBase13062e0() :
        unk78(-1),
        unk298(0),
        unk2A0(-1),
        unk6C8(0),
        flag6D0(0)
    {
    }

    virtual void Slot00();  // 00

    CleanupGuard13062e0                       cleanup;      // 008
    std::uint8_t                              unk18[0x60];  // 018
    std::int64_t                              unk78;        // 078
    InlineText130c6e0<0x1F7, TextTag13062e0>  inlineText;   // 080
    std::uint64_t                             unk298;       // 298
    std::int64_t                              unk2A0;       // 2A0
    std::uint64_t                             unk2A8;       // 2A8
    FixedText13062e0<0x208>                   text2B0;      // 2B0
    FixedText13062e0<0x200>                   text4C0;      // 4C0
    std::uint64_t                             unk6C8;       // 6C8
    std::uint8_t                              flag6D0;      // 6D0
    std::uint8_t                              unk6D1[0xF];  // 6D1
};

struct Request13062e0 : RequestBase13062e0
{
    void Slot00() override;  // 00
};
static_assert(offsetof(Request13062e0, cleanup) == 0x08, "cleanup offset");
static_assert(offsetof(Request13062e0, unk78) == 0x78, "unk78 offset");
static_assert(offsetof(Request13062e0, inlineText) == 0x80, "inlineText offset");
static_assert(offsetof(Request13062e0, unk298) == 0x298, "unk298 offset");
static_assert(offsetof(Request13062e0, unk2A0) == 0x2A0, "unk2A0 offset");
static_assert(offsetof(Request13062e0, text2B0) == 0x2B0, "text2B0 offset");
static_assert(offsetof(Request13062e0, text4C0) == 0x4C0, "text4C0 offset");
static_assert(offsetof(Request13062e0, unk6C8) == 0x6C8, "unk6C8 offset");
static_assert(offsetof(Request13062e0, flag6D0) == 0x6D0, "flag6D0 offset");
static_assert(sizeof(Request13062e0) == 0x6E0, "Request13062e0 size");

struct State13062e0
{
    std::uint8_t      unk00[0xB958];    // 0000
    bool              readyB958;        // B958
    bool              busyB959;         // B959
    std::uint8_t      unkB95A[0x20C6];  // B95A
    std::atomic<bool> flagDA20;         // DA20
    std::atomic<bool> flagDA21;         // DA21
};
static_assert(offsetof(State13062e0, readyB958) == 0xB958, "readyB958 offset");
static_assert(offsetof(State13062e0, busyB959) == 0xB959, "busyB959 offset");
static_assert(offsetof(State13062e0, flagDA20) == 0xDA20, "flagDA20 offset");
static_assert(offsetof(State13062e0, flagDA21) == 0xDA21, "flagDA21 offset");

struct Context13062e0
{
    std::uint8_t  unk00[0x1A70];  // 0000
    State13062e0* state1A70;      // 1A70
};
static_assert(offsetof(Context13062e0, state1A70) == 0x1A70, "state1A70 offset");

Context13062e0* GetContext12fc5f0();  // callee at 0x12fc5f0

bnet::AsyncOperationProxy SendBatch12f7100(Deadline_1306c10* a_owner, std::uint64_t a_unk08,
                                           std::uint64_t a_timeoutMs,
                                           Request13062e0* a_request);  // callee at 0x12f7100

// Sends a periodic request when the global state is active and the owner's deadline has elapsed, then advances the deadline.
void Function13062e0(Deadline_1306c10* a_owner);  // compared: 0x13062e0
