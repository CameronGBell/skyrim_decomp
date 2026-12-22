// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function117dea0, Host117dea0, Interface117dea0, iface148, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interface117dea0
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009();
    virtual void Slot00A();
    virtual void Slot00B();
    virtual void Slot00C();
    virtual void Slot00D();
    virtual void Slot00E(void* a_a0, std::uint64_t a_a1, std::uint64_t a_a2);
};

struct Host117dea0
{
    std::uint8_t unk00[0x148];
    Interface117dea0* iface148;
};
static_assert(offsetof(Host117dea0, iface148) == 0x148, "iface offset");

// Widens two 32-bit unsigned arguments to 64-bit and forwards them to a virtual slot on the stored interface.
void Function117dea0(Host117dea0* a_host, void* a_a0, std::uint32_t a_a1, std::uint32_t a_a2);
