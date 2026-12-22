// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function139fd90, Host139fd90, Inner139fd90, Sub139fd90, inner23028, sub2c0, value, unk00, Callee13d67b0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub139fd90
{
    std::uint8_t value;
};

struct Inner139fd90
{
    std::uint8_t unk00[0x2c0];
    Sub139fd90 sub2c0;
};
static_assert(offsetof(Inner139fd90, sub2c0) == 0x2c0, "sub offset");

struct Host139fd90
{
    std::uint8_t unk00[0x23028];
    Inner139fd90* inner23028;
};
static_assert(offsetof(Host139fd90, inner23028) == 0x23028, "inner offset");

Sub139fd90* Callee13d67b0(Host139fd90* a_host);

// Returns an embedded subobject of a nested member when non-null, or delegates to the fallback callee.
Sub139fd90* Function139fd90(Host139fd90* a_host);
