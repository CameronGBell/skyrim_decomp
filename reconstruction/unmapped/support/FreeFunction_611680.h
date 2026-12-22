// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function611680, Handle_611680, ~Handle_611680, payload, Key_611680, Record_611680, unknown, field, MakeKey_611680, Find_611680, Copy_611680, Reset_611680: GUESS(low)
#pragma once

#include <cstdint>

struct Handle_611680
{
    void* payload[2];
    ~Handle_611680();
};

struct Key_611680
{
    std::uintptr_t payload[5];
};

struct Record_611680
{
    std::uint8_t unknown[0x28];
    std::uint8_t field;
};

Key_611680* MakeKey_611680(Key_611680* key, Handle_611680* handle);
Record_611680* Find_611680(Key_611680* key);
void Copy_611680(void* out, const void* source);
void Reset_611680(void* out, int value);

void* Function611680(void*, void* out, Handle_611680 handle);
