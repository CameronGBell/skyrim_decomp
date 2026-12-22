// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function104da80, Interface104da80, Arg104da80, val10, flag18, unk00, unk14: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interface104da80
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
    virtual void Slot021();
    virtual void Slot022();
    virtual void Slot023();
    virtual void Slot024();
    virtual void Slot025();
    virtual void Slot026();
    virtual void Slot027();
    virtual void Slot028();
    virtual void Slot029();
    virtual void Slot02A();
    virtual void Slot02B();
    virtual void Slot02C();
    virtual void Slot02D();
    virtual void Slot02E(std::uint32_t a_val, std::uint32_t a_zero, bool a_flag);
};

struct Arg104da80
{
    std::uint8_t unk00[0x10];
    std::uint32_t val10;
    std::uint32_t unk14;
    std::uint32_t flag18;
};
static_assert(offsetof(Arg104da80, val10) == 0x10, "val offset");
static_assert(offsetof(Arg104da80, flag18) == 0x18, "flag offset");

// Forwards a 32-bit field, zero, and a nonzero boolean check to a virtual slot on the interface.
void Function104da80(Interface104da80* a_iface, const Arg104da80* a_arg);
