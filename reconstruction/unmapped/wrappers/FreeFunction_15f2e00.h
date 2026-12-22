// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15f2e00, Host15f2e00, Src15f2e00, f00, f08, unk08, f80, unk88, f90, vfn70: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Src15f2e00
{
    std::uint64_t f00;
    std::uint64_t f08;
};

struct Host15f2e00
{
    virtual void vfn_00() = 0;
    virtual void vfn_01() = 0;
    virtual void vfn_02() = 0;
    virtual void vfn_03() = 0;
    virtual void vfn_04() = 0;
    virtual void vfn_05() = 0;
    virtual void vfn_06() = 0;
    virtual void vfn_07() = 0;
    virtual void vfn_08() = 0;
    virtual void vfn_09() = 0;
    virtual void vfn_0a() = 0;
    virtual void vfn_0b() = 0;
    virtual void vfn_0c() = 0;
    virtual void vfn_0d() = 0;
    virtual void vfn70() = 0;
    std::uint8_t unk08[0x78];
    std::uint64_t f80;
    std::uint8_t unk88[8];
    std::uint64_t f90;
};
static_assert(offsetof(Host15f2e00, f80) == 0x80, "f80 offset");
static_assert(offsetof(Host15f2e00, f90) == 0x90, "f90 offset");

// When a_flag is zero, copies two 64-bit fields and invokes vtable slot 0x70.
void Function15f2e00(Host15f2e00* a_host, void* a_unused, const Src15f2e00** a_src, std::uint32_t a_flag);
