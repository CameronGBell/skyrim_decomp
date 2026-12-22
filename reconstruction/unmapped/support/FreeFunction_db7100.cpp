// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb7100 Functiondb7100
// Adapted bodies: none.
#include "FreeFunction_db7100.h"

// Transform the first argument and release any owned result before storing a number.
void Functiondb7100(Framedb7100* frame)
{
    double number = transformdb7100(convertdb7100(argumentdb7100(frame, 0), frame->environment) + biasdb7100);
    Valuedb7100* result = frame->result;
    if (result->kind >= 5) {
        releasedb7100(result);
    }
    result->number = number;
    result->kind = 3;
}
