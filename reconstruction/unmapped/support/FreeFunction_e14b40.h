// Source exposure: binary-analysis
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione14b40, ThreadState_e14b40, g_resume_e14b40, unk00, flags30, count34, unk38, handle48, a_self, a_handle: GUESS(low) STANDIN
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

// Thread suspension state holding flags, atomic suspend count, and OS thread handle.
struct ThreadState_e14b40
{
    std::uint8_t              unk00[0x30];  // 00
    std::atomic<std::uint32_t> flags30;      // 30
    std::atomic<std::int32_t> count34;      // 34
    std::uint8_t              unk38[0x10];  // 38
    void*                     handle48;     // 48
};
static_assert(offsetof(ThreadState_e14b40, flags30) == 0x30, "ThreadState_e14b40::flags30");
static_assert(offsetof(ThreadState_e14b40, count34) == 0x34, "ThreadState_e14b40::count34");
static_assert(offsetof(ThreadState_e14b40, handle48) == 0x48, "ThreadState_e14b40::handle48");

extern std::int32_t (*g_resume_e14b40)(void* a_handle);  // global: 0x17c84d0

// Decrements the suspend count on an active thread state and resumes its handle when reaching zero.
bool Functione14b40(ThreadState_e14b40* a_self);
