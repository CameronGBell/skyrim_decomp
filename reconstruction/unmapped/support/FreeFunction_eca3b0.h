// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioneca3b0, RefObjEca3b0, ReleaseEca520: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObjEca3b0
{
    long refCount00;  // 0x00
};
static_assert(offsetof(RefObjEca3b0, refCount00) == 0x00, "refCount00 offset");

void ReleaseEca520(RefObjEca3b0* a_obj, std::uint32_t a_count);  // 0xeca520

RefObjEca3b0** Functioneca3b0(RefObjEca3b0** a_slot, RefObjEca3b0* a_ptr);  // compared: 0xeca3b0
