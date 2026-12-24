// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb6eb0 Functiondb6eb0
// Adapted bodies: none.
#include "FreeFunction_db6eb0.h"

// Replace the result with the smaller of the first two numeric arguments.
void Functiondb6eb0(Frame_db6eb0* frame)
{
    const double first = evaluate_db6eb0(argument_db6eb0(frame, 0), frame->context);
    const double second = evaluate_db6eb0(argument_db6eb0(frame, 1), frame->context);
    const double minimum = first < second ? first : second;
    auto* result = frame->result;
    if (result->tag >= 5)
        release_db6eb0(result);
    result->number = minimum;
    result->tag = 3;
}
