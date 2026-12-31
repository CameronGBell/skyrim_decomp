// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Functione36e10, a_result, a_text, a_length, end, sign, value, fraction: GUESS(low); decimal parsing over a bounded sequence
// isdigit: OBSERVED; imported character classification
#pragma once

#include <cstddef>

extern "C" int isdigit(int);

bool Functione36e10(float* a_result, const wchar_t* a_text, std::size_t a_length);
