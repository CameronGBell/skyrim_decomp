// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond61100, Hostd61100, Innerd61100, Interfaced61100, iface30, inner310, ptr30, unk00, unk38: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfaced61100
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
    virtual void Slot012();
    virtual void Slot013();
    virtual void Slot014();
    virtual void Slot015();
    virtual void Slot016();
    virtual void Slot017();
    virtual void* Slot018();
};

struct Innerd61100
{
    std::uint8_t unk00[0x30];
    void* ptr30;
};
static_assert(offsetof(Innerd61100, ptr30) == 0x30, "ptr offset");

struct Hostd61100
{
    std::uint8_t unk00[0x30];
    Interfaced61100* iface30;
    std::uint8_t unk38[0x2d8];
    const Innerd61100* inner310;
};
static_assert(offsetof(Hostd61100, iface30) == 0x30, "iface offset");
static_assert(offsetof(Hostd61100, inner310) == 0x310, "inner offset");

// Returns a cached nested pointer when available, or delegates to a virtual slot on the fallback interface.
void* Functiond61100(Hostd61100* a_host);
