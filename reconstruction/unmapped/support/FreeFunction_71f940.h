// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Function71f940, Ref71f940, Vtable71f940, Holder71f940, vtable00, refCount08, refF8, destroy: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Ref71f940;

struct Vtable71f940
{
    void (*destroy)(Ref71f940* a_self, std::uint32_t a_flags);
};
static_assert(offsetof(Vtable71f940, destroy) == 0x00, "Vtable71f940::destroy offset");

struct Ref71f940
{
    Vtable71f940* vtable00;
    long refCount08;
};
static_assert(offsetof(Ref71f940, vtable00) == 0x00, "Ref71f940::vtable00 offset");
static_assert(offsetof(Ref71f940, refCount08) == 0x08, "Ref71f940::refCount08 offset");

struct Holder71f940
{
    std::uint8_t unk00[0xF8];
    Ref71f940* refF8;
};
static_assert(offsetof(Holder71f940, refF8) == 0xF8, "Holder71f940::refF8 offset");

void Function71f940(Holder71f940* a_dst, Ref71f940* const* a_src);
