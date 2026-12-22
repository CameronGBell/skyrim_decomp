// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1196490, Interface1196490, g_iface1196490: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Interface1196490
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
    virtual void Slot00E(void* a_buf, std::uint32_t a_size, std::uint32_t a_zero);
};

extern Interface1196490* g_iface1196490;

// Dispatches a virtual slot on a global interface with the pointer, the product of two counts, and zero.
void Function1196490(void* a_buf, std::uint32_t a_count, std::uint32_t a_elemSize);
