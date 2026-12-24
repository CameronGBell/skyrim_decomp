// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7b050, Buffer_a7b050, data, Mode_a7b050, Borrowed_a7b050, Owned_a7b050, mode, length, Copy_a7b050: GUESS(low)
#pragma once

#include <cstddef>

enum Mode_a7b050 : int { Borrowed_a7b050, Owned_a7b050 };

struct Buffer_a7b050
{
    void* data;
    Mode_a7b050 mode : 2;
    unsigned length : 30;
};

void* Copy_a7b050(void* data, std::size_t length);

Buffer_a7b050* Functiona7b050(Buffer_a7b050* destination, const Buffer_a7b050* source);
