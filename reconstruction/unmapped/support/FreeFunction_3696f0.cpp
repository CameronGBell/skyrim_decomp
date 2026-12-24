// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3696f0 Function3696f0
// Adapted bodies: none.
#include "FreeFunction_3696f0.h"

// Apply the decoded value only to records of the expected kind.
bool Function3696f0(void* context, void* input, void* first, void* second,
    void* third, void* fourth, void*, void* state)
{
    Record_3696f0* record = nullptr;
    float value = 0.0f;
    Decode_3696f0(context, input, state, first, second, third, fourth, &record, &value);
    if (record && record->kind == 0x38) {
        Apply_3696f0(record, value);
    }
    return true;
}
