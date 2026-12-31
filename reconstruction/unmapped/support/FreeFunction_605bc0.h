// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; std::function operations from the compiler's standard headers.
// SPDX-License-Identifier: CC0-1.0
// Function605bc0, State_605bc0, Callback1_605bc0, Callback2_605bc0, Function606460, unk00, cb1, cb2, unk88, unk90, unk98, unk9C, unkC0, a_self, a_cb1, a_cb2: GUESS(low) STANDIN
// std::function, std::_Func_class: from the toolchain's standard headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

using Callback1_605bc0 = std::function<void()>;
using Callback2_605bc0 = std::function<void(int)>;

// Object holding two callbacks and reset fields updated before calling 0x606460.
struct State_605bc0
{
    std::uint64_t    unk00;       // 00
    Callback1_605bc0 cb1;         // 08
    Callback2_605bc0 cb2;         // 48
    std::uint64_t    unk88;       // 88
    std::uint64_t    unk90;       // 90
    std::uint32_t    unk98;       // 98
    std::uint8_t     unk9C[0x24]; // 9C
    std::uint8_t     unkC0;       // C0
};
static_assert(offsetof(State_605bc0, cb1) == 0x08, "State_605bc0::cb1 offset");
static_assert(offsetof(State_605bc0, cb2) == 0x48, "State_605bc0::cb2 offset");
static_assert(offsetof(State_605bc0, unk88) == 0x88, "State_605bc0::unk88 offset");
static_assert(offsetof(State_605bc0, unkC0) == 0xC0, "State_605bc0::unkC0 offset");

void Function606460(State_605bc0* a_self);  // callee at 0x606460

// Replaces both callbacks on a_self, clears its state fields, and invokes 0x606460.
void Function605bc0(State_605bc0* a_self, Callback1_605bc0 a_cb1, Callback2_605bc0 a_cb2);  // compared: 0x605bc0
