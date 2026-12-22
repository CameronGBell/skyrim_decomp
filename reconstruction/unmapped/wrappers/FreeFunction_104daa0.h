// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function104daa0, Host104daa0, Arg104daa0, target20, val10, unk00, Callee1048300: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Arg104daa0
{
    std::uint8_t unk00[0x10];
    std::uint32_t val10;
};
static_assert(offsetof(Arg104daa0, val10) == 0x10, "val offset");

struct Host104daa0
{
    std::uint8_t unk00[0x20];
    void* target20;
};
static_assert(offsetof(Host104daa0, target20) == 0x20, "target offset");

void Callee1048300(void* a_target, std::uint32_t a_val);

// Forwards the host target pointer and a 32-bit argument field when the target is non-null.
void Function104daa0(const Host104daa0* a_host, const Arg104daa0* a_arg);
