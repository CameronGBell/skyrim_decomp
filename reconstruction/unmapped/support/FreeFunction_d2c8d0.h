// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond2c8d0, ElemD2c8d0, ElemD2c8d0::unk00, StackD2c8d0, StackD2c8d0::cur00, StackD2c8d0::begin08, HelperD0BE30, HelperCF69D0, a_stack, a_count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ElemD2c8d0
{
    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(ElemD2c8d0) == 0x20, "ElemD2c8d0 size");

struct StackD2c8d0
{
    ElemD2c8d0* cur00;    // 00
    ElemD2c8d0* begin08;  // 08
};
static_assert(offsetof(StackD2c8d0, begin08) == 0x08, "begin08 offset");

void HelperD0BE30(ElemD2c8d0* a_elem);
void HelperCF69D0(StackD2c8d0* a_stack);

void Functiond2c8d0(StackD2c8d0* a_stack, std::uint32_t a_count);  // compared: 0xd2c8d0
