// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// FreeFunction_6061a0, Notifier6061a0, unk00, callback, unk88, count, g_notifier3220818, a_id, a_data: GUESS(low)
// std::function: the toolchain's own header
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// The object the global points to; only the callback and the call count are named.
struct Notifier6061a0
{
    std::uint8_t                              unk00[0x48];  // 00
    std::function<void(std::uint32_t, void*)> callback;     // 48
    std::uint64_t                             unk88;        // 88
    std::int32_t                              count;        // 90
};
static_assert(offsetof(Notifier6061a0, callback) == 0x48, "callback offset");
static_assert(offsetof(Notifier6061a0, count) == 0x90, "count offset");

extern Notifier6061a0* g_notifier3220818;  // external: 0x3220818

void FreeFunction_6061a0(std::uint32_t a_id, void* a_data);  // compared: 0x6061a0
