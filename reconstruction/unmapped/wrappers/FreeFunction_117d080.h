// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function117d080, Host117d080, Interface117d080, iface148, pos160, unk00, unk150: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interface117d080
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005(void* a_arg, std::uint64_t a_len);
};

struct Host117d080
{
    std::uint8_t unk00[0x148];
    Interface117d080* iface148;
    std::uint8_t unk150[0x10];
    std::uint64_t pos160;
};
static_assert(offsetof(Host117d080, iface148) == 0x148, "iface offset");
static_assert(offsetof(Host117d080, pos160) == 0x160, "pos offset");

// Subtracts the length argument from a host counter and forwards both arguments to a virtual slot.
void Function117d080(Host117d080* a_host, void* a_arg, std::uint64_t a_len);
