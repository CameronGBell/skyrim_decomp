// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function104dd50, Host104dd50, Arg104dd50, target20, flag10, unk00, Callee1048340: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Arg104dd50
{
    std::uint8_t unk00[0x10];
    std::uint32_t flag10;
};
static_assert(offsetof(Arg104dd50, flag10) == 0x10, "flag offset");

struct Host104dd50
{
    std::uint8_t unk00[0x20];
    void* target20;
};
static_assert(offsetof(Host104dd50, target20) == 0x20, "target offset");

void Callee1048340(void* a_target, bool a_flag);

// Forwards the host target pointer and a nonzero boolean check when the target is non-null.
void Function104dd50(const Host104dd50* a_host, const Arg104dd50* a_arg);
