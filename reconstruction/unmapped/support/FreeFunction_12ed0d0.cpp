// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ed0d0 Function12ed0d0
// Adapted bodies: none
#include "FreeFunction_12ed0d0.h"

#include <cstring>

// Looks up the active language key in a_json and writes its string value to a_out when present.
bool Function12ed0d0(const JsonValue_12ed0d0* a_json, std::string* a_out)
{
    JsonValue_12ed0d0 value((*a_json)[SelectName_12ed0d0()]);
    if (!value.IsNull() && value.IsString()) {
        *a_out = value.AsString();
        return true;
    }
    return false;
}
