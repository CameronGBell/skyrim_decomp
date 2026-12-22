// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function160fe40, Host160fe40, targeta8, unk00, Callee1608c20: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host160fe40
{
    std::uint8_t unk00[0xa8];
    void* targeta8;
};
static_assert(offsetof(Host160fe40, targeta8) == 0xa8, "target offset");

void Callee1608c20(void* a_target, void* a_val);

// Forwards a host target pointer and a doubly-indirected pointer argument.
void Function160fe40(const Host160fe40* a_host, void* a_unused, void*** a_src);
