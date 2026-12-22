// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionb66020, Hostb66020, Subb66020, Innerb66020, Targetb66020, unk00, f10, inner_c8, sub10, unk18, target20, unk28, field_f0, vfn_00, vfn_01, vfn_02, vfn_03, vfn_04, vfn_05, vfn_06, vfn38: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Innerb66020
{
    std::uint8_t unk00[0x10];
    float f10;
};
static_assert(offsetof(Innerb66020, f10) == 0x10, "f10 offset");

struct Subb66020
{
    std::uint8_t unk00[0xc8];
    const Innerb66020* inner_c8;
};
static_assert(offsetof(Subb66020, inner_c8) == 0xc8, "inner_c8 offset");

struct Targetb66020
{
    virtual void vfn_00() = 0;
    virtual void vfn_01() = 0;
    virtual void vfn_02() = 0;
    virtual void vfn_03() = 0;
    virtual void vfn_04() = 0;
    virtual void vfn_05() = 0;
    virtual void vfn_06() = 0;
    virtual void vfn38(void* a_field, float a_scale, void* a_arg) = 0;
};

struct Hostb66020
{
    std::uint8_t unk00[0x10];
    const Subb66020* sub10;
    std::uint64_t unk18;
    Targetb66020* target20;
    std::uint8_t unk28[0xc8];
    std::uint8_t field_f0;
};
static_assert(offsetof(Hostb66020, target20) == 0x20, "target20 offset");
static_assert(offsetof(Hostb66020, field_f0) == 0xf0, "field_f0 offset");

// Invokes target20->vfn38 with &host->field_f0, half of sub10->inner_c8->f10 (or 0.0f), and a_arg.
void Functionb66020(Hostb66020* a_host, void* a_arg);
