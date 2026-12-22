// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4d62d0, RefObj_4d62d0, Holder_4d62d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj_4d62d0 {
    virtual void Destroy00(std::uint32_t a_flags);
    long ref_count08;
};
static_assert(offsetof(RefObj_4d62d0, ref_count08) == 0x08, "RefObj_4d62d0::ref_count08 offset");

struct Holder_4d62d0 {
    std::uint8_t unk00[0x30];
    RefObj_4d62d0* ptr30;
};
static_assert(offsetof(Holder_4d62d0, ptr30) == 0x30, "Holder_4d62d0::ptr30 offset");

bool Function4d62d0(Holder_4d62d0* a_holder, RefObj_4d62d0** a_out);
