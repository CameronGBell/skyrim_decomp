// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1619d00, Host1619d00, flag98, flag99, val_e0, unk08, unk9a: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host1619d00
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
    virtual void Slot017(std::uint32_t a_val);
    std::uint8_t unk08[0x90];
    std::uint8_t flag98;
    std::uint8_t flag99;
    std::uint8_t unk9a[0x46];
    std::uint32_t val_e0;
};
static_assert(offsetof(Host1619d00, flag98) == 0x98, "flag98 offset");
static_assert(offsetof(Host1619d00, flag99) == 0x99, "flag99 offset");
static_assert(offsetof(Host1619d00, val_e0) == 0xe0, "val offset");

// Marks flag99 and dispatches a virtual slot with a 32-bit member when flag98 is clear.
void Function1619d00(Host1619d00* a_host);
