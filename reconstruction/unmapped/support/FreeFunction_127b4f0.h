// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSString_127b4f0, MessageAgent_127b4f0, Platform_127b4f0, kEmptyString_1b58020, g_platform_31e0138, ListMessages_127b630, WaitRequest_12b2be0, GetCached_127b4f0, Function127b4f0, data, size, capacity, Set, c_str, unk00, cachedMessage, initialized, a_str, a_len, a_agent, a_callback, a_requestId, a_out: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

extern const char kEmptyString_1b58020[1];  // external: 0x1b58020

struct BSString_127b4f0
{
    void Set(const char* a_str, std::uint32_t a_len = 0);  // external: 0x10d710

    const char* c_str() const
    {
        return data != nullptr ? data : kEmptyString_1b58020;
    }

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(offsetof(BSString_127b4f0, size) == 0x08, "BSString_127b4f0::size offset");
static_assert(sizeof(BSString_127b4f0) == 0x10, "BSString_127b4f0 size");

struct MessageAgent_127b4f0
{
    std::uint64_t    unk00;          // 00
    BSString_127b4f0 cachedMessage;  // 08
};
static_assert(offsetof(MessageAgent_127b4f0, cachedMessage) == 0x08, "MessageAgent_127b4f0::cachedMessage offset");

struct Platform_127b4f0
{
    std::uint8_t unk00[0x0A];  // 00
    bool         initialized;  // 0A
};
static_assert(offsetof(Platform_127b4f0, initialized) == 0x0A, "Platform_127b4f0::initialized offset");

extern Platform_127b4f0* g_platform_31e0138;  // external: 0x31e0138

std::uint64_t ListMessages_127b630(MessageAgent_127b4f0* a_agent,
                                   std::function<void(int, std::uint64_t, const char*)> a_callback);  // external: 0x127b630
int           WaitRequest_12b2be0(std::uint64_t a_requestId);                                         // external: 0x12b2be0

int Function127b4f0(MessageAgent_127b4f0* a_agent, BSString_127b4f0* a_out);  // compared: 0x127b4f0
