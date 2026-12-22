// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function117d2f0, Host117d2f0, Interface117d2f0, Out117d2f0, iface148, data, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interface117d2f0
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003(void* a_arg);
};

struct Out117d2f0
{
    std::uint64_t data[6];
};

struct Host117d2f0
{
    std::uint8_t unk00[0x148];
    Interface117d2f0* iface148;
};
static_assert(offsetof(Host117d2f0, iface148) == 0x148, "iface offset");

// Zeros six 64-bit output fields and forwards the output pointer to a virtual slot on the stored interface.
void Function117d2f0(Host117d2f0* a_host, Out117d2f0* a_out);
