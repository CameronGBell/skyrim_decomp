// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x142fe40 ReadLoginState_142fe40
// ReadLoginState_142fe40, OptionalLoginState142fe40, a_name: declared and labelled in the unit header
#include "FreeFunction_142fe40.h"

// Parses a_name into a login state wrapped as an optional value.
OptionalLoginState142fe40 ReadLoginState_142fe40(const char* a_name)
{
    return ParseLoginState_14305f0(a_name);
}
