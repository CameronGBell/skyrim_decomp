// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15bda00, Host15bda00, Callee15bda00, unk00, field40: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host15bda00
{
    std::uint8_t unk00[0x40];
    std::uint8_t field40;
};
static_assert(offsetof(Host15bda00, field40) == 0x40, "field offset");

void Callee15bda00(void* a_dst, const char* a_str, std::size_t a_len);

// Computes the length of a_str and forwards &a_host->field40 to the target helper.
void Function15bda00(Host15bda00* a_host, const char* a_str);
