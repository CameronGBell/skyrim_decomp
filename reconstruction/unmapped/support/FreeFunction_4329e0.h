// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Function4329e0, Function4340f0, Args4329e0, p00, p08, p10, f18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Args4329e0
{
    void* p00;
    void* p08;
    void* p10;
    float f18;
};
static_assert(offsetof(Args4329e0, p00) == 0x00, "Args4329e0::p00 offset");
static_assert(offsetof(Args4329e0, p08) == 0x08, "Args4329e0::p08 offset");
static_assert(offsetof(Args4329e0, p10) == 0x10, "Args4329e0::p10 offset");
static_assert(offsetof(Args4329e0, f18) == 0x18, "Args4329e0::f18 offset");

void Function4340f0(void* a_target, const Args4329e0* a_args);
void Function4329e0(void* a_unused, void* a_target, void* a_a3, void* a_a4, void* a_a5, float a_a6);
