// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionb3ca40, Holderb3ca40, Interfaceb3ca40, iface0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Interfaceb3ca40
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
    virtual void Slot00A(float a_a0, float a_a1, void* a_a2);
};

struct Holderb3ca40
{
    Interfaceb3ca40* iface0;
};

// Forwards two floats and a pointer argument to a virtual slot on the dereferenced interface.
void Functionb3ca40(void* a_unused, const Holderb3ca40* a_holder, float a_a0, float a_a1, void* a_a2);
