// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1bdca0, Owner1bdca0::Function1bdca0, Owner1bdca0::unk00, Owner1bdca0::sub, Sub1bdca0, g_threadContext1bdca0_tls: GUESS(low) STANDIN; only what the code uses is declared
// Sub1bdca0::unk00, Sub1bdca0::Callee1ce6f0, kContextTag1bdca0, ThreadContextGuard1bdca0, ThreadContextGuard1bdca0::saved: GUESS(low); the thread-local context value is saved, set and restored around the call
// a_tag, scope: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Thread-local context value that is replaced while the call runs; a value of the image that no unit defines yet.
extern __declspec(thread) std::uint32_t g_threadContext1bdca0_tls;

// Context value set while the sub-object call runs.
constexpr std::uint32_t kContextTag1bdca0 = 0x59;

// Sets the thread-local context value for its lifetime and restores the old value afterwards.
class ThreadContextGuard1bdca0
{
public:
    // Saves the current context value, then sets the new one.
    explicit ThreadContextGuard1bdca0(std::uint32_t a_tag) : saved(g_threadContext1bdca0_tls) { g_threadContext1bdca0_tls = a_tag; }
    // Restores the saved context value.
    ~ThreadContextGuard1bdca0() { g_threadContext1bdca0_tls = saved; }

private:
    std::uint32_t saved;
};

// guess: embedded sub-object; only its leading word is used by the call.
class Sub1bdca0
{
public:
    // Not reconstructed here; guess: processes the sub-object.
    void Callee1ce6f0();

    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Owner1bdca0
{
public:
    // Calls the sub-object's routine while the thread-local context value is set.
    void Function1bdca0();

    std::uint64_t unk00[0x1AC];  // 000: untouched gap
    Sub1bdca0 sub;               // D60
};