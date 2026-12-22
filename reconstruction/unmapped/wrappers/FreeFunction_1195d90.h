// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1195d90, Host1195d90, Holder1195d90, Interface1195d90, holder10, iface0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interface1195d90
{
    virtual void Slot000();
    virtual std::uint32_t Slot001();
};

struct Holder1195d90
{
    Interface1195d90* iface0;
};

struct Host1195d90
{
    std::uint8_t unk00[0x10];
    const Holder1195d90* holder10;
};
static_assert(offsetof(Host1195d90, holder10) == 0x10, "holder offset");

// Delegates to a virtual slot on a nested interface when the intermediate holder is non-null, or returns 0.
std::uint32_t Function1195d90(const Host1195d90* a_host);
