// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function5b78b0, Host5b78b0, Callee5b78b0, unk00, sub10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host5b78b0
{
    std::uint8_t unk00[0x10];
    std::uint8_t sub10;
};
static_assert(offsetof(Host5b78b0, sub10) == 0x10, "sub10 offset");

void Callee5b78b0(void* a_sub, std::int32_t a_val);

// Forwards 11 when a_code is 11, or a_code + 1 when unsigned a_code <= 10.
void Function5b78b0(Host5b78b0* a_host, std::int8_t a_code);
