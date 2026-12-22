// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1196080, Host1196080, ptr10, unk00, Callee1195e10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host1196080
{
    std::uint8_t unk00[0x10];
    void* ptr10;
};
static_assert(offsetof(Host1196080, ptr10) == 0x10, "ptr offset");

std::int32_t Callee1195e10(void* a_target);

// Forwards a host pointer member when non-null, or returns -1.
std::int32_t Function1196080(const Host1196080* a_host);
