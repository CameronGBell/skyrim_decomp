// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1193130, Host1193130, Outer1193130, Interface1193130, outer8, pos30, iface0, unk00, unk10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interface1193130
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005(void* a_arg, std::uint64_t a_len);
};

struct Outer1193130
{
    Interface1193130* iface0;
};

struct Host1193130
{
    std::uint8_t unk00[0x8];
    Outer1193130* outer8;
    std::uint8_t unk10[0x20];
    std::uint64_t pos30;
};
static_assert(offsetof(Host1193130, outer8) == 0x8, "outer offset");
static_assert(offsetof(Host1193130, pos30) == 0x30, "pos offset");

// Subtracts the length argument from a host field and forwards the arguments to a nested interface slot.
void Function1193130(Host1193130* a_host, void* a_arg, std::uint64_t a_len);
