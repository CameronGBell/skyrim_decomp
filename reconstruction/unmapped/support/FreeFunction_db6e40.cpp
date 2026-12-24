// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb6e40 Functiondb6e40
// Adapted bodies: none.
#include "FreeFunction_db6e40.h"

// Replace the previous result with the larger of two numeric operands.
void Functiondb6e40(Frame_db6e40* frame)
{
    double left = Evaluate_db6e40(Operand_db6e40(frame, 0), frame->context);
    double right = Evaluate_db6e40(Operand_db6e40(frame, 1), frame->context);
    double maximum = left > right ? left : right;
    auto* result = frame->result;
    if (result->tag >= 5)
        Release_db6e40(result);
    result->tag = 3;
    result->number = maximum;
}
