// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function117da40, Host117da40, Interface117da40, iface148, pos160, unk00, unk150: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interface117da40
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006(std::uint64_t a_a0, std::uint64_t a_a1, std::uint64_t a_a2, std::uint64_t a_a3);
};

struct Host117da40
{
    std::uint8_t unk00[0x148];
    Interface117da40* iface148;
    std::uint8_t unk150[0x10];
    std::uint64_t pos160;
};
static_assert(offsetof(Host117da40, iface148) == 0x148, "iface offset");
static_assert(offsetof(Host117da40, pos160) == 0x160, "pos offset");

// Adds the difference between the fourth and third arguments to a host counter and forwards four arguments to a virtual slot.
void Function117da40(Host117da40* a_host, std::uint64_t a_a0, std::uint64_t a_begin, std::uint64_t a_end, std::uint64_t a_a3);
