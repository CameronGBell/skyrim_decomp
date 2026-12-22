// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function117c240, Host117c240, Interface117c240, iface148, pos160, unk00, unk150: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interface117c240
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004(std::uint64_t a_delta);
};

struct Host117c240
{
    std::uint8_t unk00[0x148];
    Interface117c240* iface148;
    std::uint8_t unk150[0x10];
    std::uint64_t pos160;
};
static_assert(offsetof(Host117c240, iface148) == 0x148, "iface offset");
static_assert(offsetof(Host117c240, pos160) == 0x160, "pos offset");

// Adds the 64-bit delta to a host counter and forwards it to a virtual slot on the stored interface.
void Function117c240(Host117c240* a_host, std::uint64_t a_delta);
