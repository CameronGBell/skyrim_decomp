// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x956d10 Function956d10
// Adapted bodies: none.
#include "FreeFunction_956d10.h"

// Read a named value and return its integer conversion for numeric results.
int Function956d10(const Input956d10* input)
{
    Value956d10 value;
    Read956d10(input->owner, input->object, g_key956d10, &value, (input->flags & 0x8F) == 8);
    return (value.flags & 0x8F) == 3 ? static_cast<int>(value.number) : 0;
}
