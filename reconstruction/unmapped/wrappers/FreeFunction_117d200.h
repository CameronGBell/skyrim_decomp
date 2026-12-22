// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function117d200, Host117d200, Interface117d200, iface148, pos160, unk00, unk150: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interface117d200
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008(void* a_arg, std::uint64_t a_len);
};

struct Host117d200
{
    std::uint8_t unk00[0x148];
    Interface117d200* iface148;
    std::uint8_t unk150[0x10];
    std::uint64_t pos160;
};
static_assert(offsetof(Host117d200, iface148) == 0x148, "iface offset");
static_assert(offsetof(Host117d200, pos160) == 0x160, "pos offset");

// Subtracts the length argument from a host counter and forwards both arguments to a virtual slot.
void Function117d200(Host117d200* a_host, void* a_arg, std::uint64_t a_len);
