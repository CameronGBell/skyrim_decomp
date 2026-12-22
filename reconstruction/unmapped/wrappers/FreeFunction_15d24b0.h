// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15d24b0, Host15d24b0, Interface15d24b0, g_host15d24b0, iface70, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interface15d24b0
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
    virtual void Slot00E();
    virtual void Slot00F();
    virtual void Slot010();
    virtual void Slot011();
    virtual void Slot012(std::uint32_t a_val);
};

struct Host15d24b0
{
    std::uint8_t unk00[0x70];
    Interface15d24b0* iface70;
};
static_assert(offsetof(Host15d24b0, iface70) == 0x70, "iface offset");

extern Host15d24b0* g_host15d24b0;

// Dispatches a virtual slot on a global host interface when the third argument is nonzero.
void Function15d24b0(void* a_unused0, void* a_unused1, std::uint32_t a_value);
