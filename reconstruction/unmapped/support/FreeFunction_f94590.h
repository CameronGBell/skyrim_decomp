// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf94590, Record_f94590, prefix, values, EqualPrefix_f94590: GUESS(low)
#pragma once

struct Record_f94590
{
    unsigned long long prefix;
    float values[5];
};

extern "C" bool EqualPrefix_f94590(const Record_f94590* left, const Record_f94590* right);

bool Functionf94590(const Record_f94590* left, const Record_f94590* right);
