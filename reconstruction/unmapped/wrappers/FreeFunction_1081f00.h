// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1081f00, Host1081f00, Arg1081f00, Inner1081f00, mask8, inner18, bits20, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner1081f00
{
    std::uint8_t unk00[0x20];
    std::uint16_t bits20;
};
static_assert(offsetof(Inner1081f00, bits20) == 0x20, "bits offset");

struct Arg1081f00
{
    std::uint8_t unk00[0x18];
    const Inner1081f00* inner18;
};
static_assert(offsetof(Arg1081f00, inner18) == 0x18, "inner offset");

struct Host1081f00
{
    std::uint8_t unk00[0x8];
    std::uint32_t mask8;
};
static_assert(offsetof(Host1081f00, mask8) == 0x8, "mask offset");

// Returns the nested inner pointer when both pointers are non-null and the host mask shares any bit with the inner 16-bit mask.
const Inner1081f00* Function1081f00(const Host1081f00* a_host, const Arg1081f00* a_arg);
