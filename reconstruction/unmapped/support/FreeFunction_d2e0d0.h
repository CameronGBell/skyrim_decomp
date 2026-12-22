// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond2e0d0, Objd2e0d0, Resetd2e0d0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Objd2e0d0
{
    std::uint8_t state00;     // +0x00
    std::uint8_t unk01[7];    // +0x01
    std::uint32_t value08;    // +0x08
};
static_assert(offsetof(Objd2e0d0, value08) == 0x08, "Objd2e0d0::value08 offset mismatch");

void Resetd2e0d0(Objd2e0d0* a_obj);
void Functiond2e0d0(Objd2e0d0* a_obj, std::uint32_t a_value);  // compared: 0xd2e0d0
