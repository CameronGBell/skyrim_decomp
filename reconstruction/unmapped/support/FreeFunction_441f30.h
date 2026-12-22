// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function441f30, RefObj441f30, RefObj441f30::unk00, RefObj441f30::refCount14, Destroy441AF0, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj441f30
{
    std::uint8_t unk00[0x14];  // 00
    long refCount14;           // 14
};
static_assert(offsetof(RefObj441f30, refCount14) == 0x14, "refCount14 offset");
static_assert(sizeof(RefObj441f30) == 0x18, "RefObj441f30 size");

void Destroy441AF0(RefObj441f30* a_obj);

void Function441f30(RefObj441f30* a_obj);  // compared: 0x441f30
