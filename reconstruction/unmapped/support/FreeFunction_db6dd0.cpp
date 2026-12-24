// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb6dd0 Functiondb6dd0
// Adapted bodies: none.
#include "FreeFunction_db6dd0.h"

// Combine two numeric arguments and release any owned value before storing the result.
void Functiondb6dd0(Frame_db6dd0* frame)
{
    double first = Read_db6dd0(Argument_db6dd0(frame, 0), frame->context_db6dd0);
    double second = Read_db6dd0(Argument_db6dd0(frame, 1), frame->context_db6dd0);
    double result = Combine_db6dd0(first, second);
    Value_db6dd0* output = frame->output_db6dd0;
    if (output->kind_db6dd0 >= 5)
        Release_db6dd0(output);
    output->number_db6dd0 = result;
    output->kind_db6dd0 = 3;
}
