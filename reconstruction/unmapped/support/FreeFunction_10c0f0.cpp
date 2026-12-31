// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/wrappers/FreeFunction_e11200 and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10c0f0 Function10c0f0
// CI hash: 0x10c0f0 ?Function10c0f0@@YAXPEAEPEBE@Z
// Adapted bodies: the compared body, from its twin 0xe11200 (unmapped/wrappers/FreeFunction_e11200.cpp).
#include "FreeFunction_10c0f0.h"

// Copies one byte from the source to the destination.
void Function10c0f0(std::uint8_t* a_dst, const std::uint8_t* a_src)
{
    *a_dst = *a_src;
}
