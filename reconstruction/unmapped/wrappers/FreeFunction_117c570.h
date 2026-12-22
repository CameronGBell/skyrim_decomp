// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function117c570, Host117c570, Interface117c570, iface148, pos160, unk00, unk150: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interface117c570
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007(std::uint64_t a_a0, std::uint64_t a_a1, std::uint64_t a_a2, std::uint64_t a_a3);
};

struct Host117c570
{
    std::uint8_t unk00[0x148];
    Interface117c570* iface148;
    std::uint8_t unk150[0x10];
    std::uint64_t pos160;
};
static_assert(offsetof(Host117c570, iface148) == 0x148, "iface offset");
static_assert(offsetof(Host117c570, pos160) == 0x160, "pos offset");

// Adds the first argument to a host counter and forwards four arguments to a virtual slot on the stored interface.
void Function117c570(Host117c570* a_host, std::uint64_t a_delta, std::uint64_t a_a1, std::uint64_t a_a2, std::uint64_t a_a3);
