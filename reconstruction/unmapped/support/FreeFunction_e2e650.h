// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione2e650, Text_e2e650, data, length_e2e650, measure_e2e650, resize_e2e650: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

struct Text_e2e650 {
    wchar_t* data;
};

extern "C" std::size_t measure_e2e650(const wchar_t*);
extern "C" bool resize_e2e650(Text_e2e650*, std::size_t);

Text_e2e650* Functione2e650(Text_e2e650* text, const wchar_t* source);
