// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15bda30, Host15bda30, Callee15bda30, unk00, field20: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host15bda30
{
    std::uint8_t unk00[0x20];
    std::uint8_t field20;
};
static_assert(offsetof(Host15bda30, field20) == 0x20, "field offset");

void Callee15bda30(void* a_dst, const char* a_str, std::size_t a_len);

// Computes the length of a_str and forwards &a_host->field20 to the target helper.
void Function15bda30(Host15bda30* a_host, const char* a_str);
