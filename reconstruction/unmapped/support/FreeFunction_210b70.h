// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function210b70, Rows_210b70, first, second, Copy_210b70: GUESS(low)
#pragma once

struct Rows_210b70 {
    unsigned long long first[63];
    unsigned long long second[63];
};

extern "C" void Copy_210b70(void*, unsigned, const void*, unsigned);

extern "C" void Function210b70(Rows_210b70* rows, unsigned dst, unsigned src, unsigned count);
