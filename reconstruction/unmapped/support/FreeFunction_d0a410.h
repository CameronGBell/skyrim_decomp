// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0a410, Text_d0a410, data_d0a410, unknown_d0a410, flags_d0a410, Decode_d0a410: GUESS(low)
#pragma once

struct Text_d0a410 {
    const signed char* data_d0a410;
    unsigned char unknown_d0a410[12];
    unsigned flags_d0a410;
};

extern "C" int Decode_d0a410(const signed char** cursor);

int Functiond0a410(const Text_d0a410* const* text, unsigned index);
