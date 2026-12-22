// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec6940, RefObjEc6940, AcquireEc6830, ReleaseEca520: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObjEc6940
{
    long refCount00;           // 0x00
    std::uint8_t unk04[0x14];  // 0x04
    void* value18;             // 0x18
};
static_assert(offsetof(RefObjEc6940, refCount00) == 0x00, "refCount00 offset");
static_assert(offsetof(RefObjEc6940, value18) == 0x18, "value18 offset");

void AcquireEc6830(void* a_obj, RefObjEc6940** a_out);   // 0xec6830
void ReleaseEca520(RefObjEc6940* a_ref, long a_prevRef);  // 0xeca520

void* Functionec6940(void* a_obj);  // compared: 0xec6940
