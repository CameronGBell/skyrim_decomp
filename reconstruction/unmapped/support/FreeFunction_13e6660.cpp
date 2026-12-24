// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13e6660 Function13e6660
// Adapted bodies: none.
#include "FreeFunction_13e6660.h"

// On a successful read, indicate whether the field equals the expected token.
extern "C" int Function13e6660(void* source, void* field, bool* matches)
{
    Span_13e6660 value{};
    int status = read_13e6660(source, field, &value, 5);
    if (status == 0) {
        *matches = value.length == length_13e6660(token_13e6660) &&
                   compare_13e6660(value.data, token_13e6660, value.length) == 0;
    }
    return status;
}
