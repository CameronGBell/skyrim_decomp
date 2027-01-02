// Source exposure: mixed (the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function10ce570: GUESS(low)
// FreeFunction10ce570Object, FreeFunction10ce570Entry1, FreeFunction10ce570Entry2: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct FreeFunction10ce570Entry1
{
    uint8_t unk0[0x10];
    __m128 value;
    uint8_t unk20[0x20];
};

struct FreeFunction10ce570Entry2
{
    uint8_t unk0[0x10];
    __m128 value0;
    uint8_t unk20[0x20];
    __m128 value1;
    uint8_t unk50[0x20];
};

struct FreeFunction10ce570Object
{
    uint8_t unk0[0x20];
    FreeFunction10ce570Entry1* entries1;
    int32_t count1;
    int32_t unk2c;
    FreeFunction10ce570Entry2* entries2;
    int32_t count2;
    int32_t unk3c;
};

void Function10ce570(FreeFunction10ce570Object* a_object, float a_scale);
