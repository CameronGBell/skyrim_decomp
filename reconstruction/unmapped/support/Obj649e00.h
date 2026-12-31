// Source exposure: mixed (pinned image listing and shared declarations with CrashLogger PDB, symbol and community and sibling names).
// Code origin: original reconstruction using shared project declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj649e00, Function649e00, Service649e00, Send, StartNext, Fail, Request649e00, List649e00, Names649e00, First, Second, Option, Text, g_service3210eb0, g_empty1b58020: GUESS(low) STANDIN
// first, second, data, text, handle, done, option, unk68, unk7A, unk00, unkC8, callback, requests, i, index, input, result, names, name, status: GUESS(low)
// Adapted bodies: Names649e00 destruction combines Clear and ReleaseStorage from bscore/BSTArray_ce0a20.h (MIT).
// BSString, BSTArray, BSPlatform::NumberedText, BSFixedString, Part125ad10: labelled in the shared headers
#pragma once
#include <functional>
#include "bscore/BSUserContent_584ba0.h"
#include "bscore/BSFixedString.h"
#include "bscore/PairArray_58eb10.h"

extern const char g_empty1b58020[];  // 0x1b58020

// Request649e00 expands Request64ade0 from bscore/RequestArray64ade0.h to expose both strings and the option at 79.
struct Request649e00
{
    // The first name, with an empty fallback.
    const char* First() const { return first._data ? first._data : g_empty1b58020; }

    // The listener receives the second name after the service returns.
    const char* Second() const { return second._data ? second._data : g_empty1b58020; }

    // Whether the option is active.
    bool Option() const { return option; }
    // The numbered text is passed by value.
    BSPlatform::NumberedText Text() const { return text; }

    BSString first;
    BSString second;
    Part125ad10 data;
    BSPlatform::NumberedText text;
    std::int64_t handle;
    BSString unk68;
    bool done;
    bool option;
    std::uint8_t unk7A[6];
};
static_assert(sizeof(Request649e00) == 0x80, "request size");
static_assert(offsetof(Request649e00, handle) == 0x60, "request handle");

static_assert(offsetof(Request649e00, done) == 0x78, "completion flag");
static_assert(offsetof(Request649e00, option) == 0x79, "request option");

using List649e00 = BSTArray<Request649e00, BSTArrayHeapAllocator>;

struct Names649e00 : BSTArray<BSFixedString, BSTArrayHeapAllocator>
{
    // Copy the strings for the service.
    explicit Names649e00(const BSTArray<BSFixedString, BSTArrayHeapAllocator>& input) : BSTArray<BSFixedString, BSTArrayHeapAllocator>(input) {}

    // Drop the references and release their storage.
    ~Names649e00()
    {
        if (QItems()) {
            DestructItems(0, QSize());
            Free();
            iSize = 0;
        }
    }
};

struct Service649e00
{
    int Send(Names649e00&, Part125ad10&, BSPlatform::NumberedText, const char*, bool); // 0x608d30
};
extern Service649e00* g_service3210eb0;  // 0x3210eb0

// TextRequestQueue_64a270.h has the queue with another callback signature and an opaque prefix on each request.
// The listener receives a string pointer here. Its return is unused, so bool follows that queue and remains a guess.
struct Obj649e00
{
    void Function649e00(int status, std::int64_t handle, const BSTArray<BSFixedString, BSTArrayHeapAllocator>& input);
    std::uint32_t StartNext(); // 0x64a270
    void Fail(int, int); // 0x649d70

    std::uint64_t unk00[17];
    std::function<bool(int, const char*)> callback;
    std::uint64_t unkC8[2];
    List649e00 requests;
};
static_assert(offsetof(Obj649e00, callback) == 0x88, "callback");
static_assert(offsetof(Obj649e00, requests) == 0xD8, "request list");
