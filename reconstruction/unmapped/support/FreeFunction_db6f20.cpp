// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb6f20 Functiondb6f20
// Adapted bodies: none.
#include "FreeFunction_db6f20.h"

// Combine two numeric arguments and replace the previous result.
void Functiondb6f20(Framedb6f20* frame)
{
    double first = Numericdb6f20(Argumentdb6f20(frame, 0), frame->context);
    double second = Numericdb6f20(Argumentdb6f20(frame, 1), frame->context);
    double value = Combinedb6f20(first, second);
    auto* result = frame->result;
    if (result->kind >= 5) {
        Releasedb6f20(result);
    }
    result->number = value;
    result->kind = 3;
}
