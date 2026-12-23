// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1409770 Function1409770
// Adapted bodies: none.

#include "FreeFunction_1409770.h"

// Reset the buffer and enclose the formatted value between two fixed strings.
void Function1409770(Buffer_1409770* buffer, const void* value)
{
    buffer->length = 0;
    buffer->local[0] = 0;
    append_1409770(buffer, prefix_1409770, measure_1409770(prefix_1409770));
    format_1409770(buffer, value);
    append_1409770(buffer, suffix_1409770, measure_1409770(suffix_1409770));
}
