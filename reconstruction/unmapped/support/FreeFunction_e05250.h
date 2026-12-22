// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Functione05250, Obje05250, Entrye05250, seed11, count12, arr18, tag00, val04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entrye05250
{
    std::uint8_t tag00;
    std::uint8_t unk01[0x03];
    std::uint32_t val04;
};
static_assert(offsetof(Entrye05250, tag00) == 0x00, "Entrye05250::tag00 offset");
static_assert(offsetof(Entrye05250, val04) == 0x04, "Entrye05250::val04 offset");
static_assert(sizeof(Entrye05250) == 0x08, "Entrye05250 size");

struct Obje05250
{
    std::uint8_t unk00[0x11];
    std::uint8_t seed11;
    std::uint16_t count12;
    std::uint8_t unk14[0x04];
    Entrye05250* arr18;
};
static_assert(offsetof(Obje05250, seed11) == 0x11, "Obje05250::seed11 offset");
static_assert(offsetof(Obje05250, count12) == 0x12, "Obje05250::count12 offset");
static_assert(offsetof(Obje05250, arr18) == 0x18, "Obje05250::arr18 offset");

std::uint64_t Functione05250(const Obje05250* a_obj);
