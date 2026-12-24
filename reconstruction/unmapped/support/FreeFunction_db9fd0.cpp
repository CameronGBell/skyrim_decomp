// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb9fd0 Functiondb9fd0
// Adapted bodies: none.
#include "FreeFunction_db9fd0.h"

// Replace the result with a numeric value after validating the source.
extern "C" void Functiondb9fd0(Context_db9fd0* context)
{
    if (!Check_db9fd0(context, 35)) {
        Error_db9fd0(context, message_db9fd0, 0, 0);
        return;
    }
// NOTE: A successful check is assumed to guarantee a valid source.
    double number = static_cast<Source_db9fd0*>(context->source)->number;
    Value_db9fd0* result = context->result;
    if (result->kind >= 5) {
        Release_db9fd0(result);
    }
    result->kind = 3;
    result->number = number;
}
