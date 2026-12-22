// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function118fe00, Host118fe00, Interface118fe00, Arg118fe00, Sub118fe00, iface498, arg740, sub50, val58, value, unk00, unk4a0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub118fe00
{
    std::uint64_t value;
};

struct Arg118fe00
{
    std::uint8_t unk00[0x50];
    Sub118fe00 sub50;
    std::uint64_t val58;
};
static_assert(offsetof(Arg118fe00, sub50) == 0x50, "sub offset");
static_assert(offsetof(Arg118fe00, val58) == 0x58, "val offset");

struct Interface118fe00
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
    virtual void Slot018();
    virtual void Slot019();
    virtual void Slot01A();
    virtual void Slot01B();
    virtual void Slot01C();
    virtual void Slot01D();
    virtual void Slot01E();
    virtual void Slot01F();
    virtual void Slot020();
    virtual void Slot021(std::uint32_t a_flag, void* a_sub, std::uint64_t a_val);
};

struct Host118fe00
{
    std::uint8_t unk00[0x498];
    Interface118fe00* iface498;
    std::uint8_t unk4a0[0x2a0];
    Arg118fe00* arg740;
};
static_assert(offsetof(Host118fe00, iface498) == 0x498, "iface offset");
static_assert(offsetof(Host118fe00, arg740) == 0x740, "arg offset");

// Stores the argument pointer and, when enabled, dispatches a virtual slot on the stored interface.
void Function118fe00(Host118fe00* a_host, Arg118fe00* a_arg, bool a_notify);
