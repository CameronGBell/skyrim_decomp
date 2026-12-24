// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156e390 Function156e390
// Adapted bodies: none.
#include "FreeFunction_156e390.h"

// Copy the first string, refresh its length and append the second string.
String_156e390 Function156e390(const String_156e390& left, const String_156e390& right)
{
    String_156e390 result(left.data);
    append_156e390(&result, right.data);
    return result;
}
