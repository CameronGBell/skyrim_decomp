// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0xe36e10 Functione36e10
// CI hash: 0xe36e10 ?Functione36e10@@YA_NPEAMPEB_W_K@Z
// Adapted bodies: none.
#include "FreeFunction_e36e10.h"

// Read a signed decimal with either a point or a comma separating the fraction.
bool Functione36e10(float* a_result, const wchar_t* a_text, std::size_t a_length)
{
    if (!a_length) {
        return false;
    }
    const wchar_t* end = a_text + a_length;
    double fraction = 0.0;
    double value = 0.0;
    double sign = 1.0;
    if (*a_text == L'-') {
        sign = -1.0;
        ++a_text;
    } else if (*a_text == L'+') {
        ++a_text;
    }
    while (a_text < end && *a_text != L'.' && *a_text != L',') {
        if (!isdigit(*a_text)) {
            return false;
        }
        value = (*a_text++ - L'0') + value * 10.0;
    }
    if (a_text < end && (*a_text == L'.' || *a_text == L',')) {
        ++a_text;
        // NOTE: original scales the whole fraction at each step, reversing its digit order.
        while (a_text < end) {
            if (!isdigit(*a_text)) {
                return false;
            }
            fraction = ((*a_text++ - L'0') + fraction) * 0.1;
        }
        value += fraction;
    }
    value *= sign;
    *a_result = static_cast<float>(value);
    return true;
}
