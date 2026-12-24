// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdba430 Functiondba430
// Adapted bodies: none.
#include "FreeFunction_dba430.h"

// Validate the call and replace the result with the numeric count.
void Functiondba430(Call_dba430* call)
{
    if (!Check_dba430(call, 0x23))
        return Error_dba430(call, g_message_dba430, 0, 0);

// NOTE: Successful validation requires a live object.
    double count = static_cast<double>(static_cast<Object_dba430*>(call->object)->count);
    Value_dba430* result = call->result;
    if (result->kind >= 5)
        Release_dba430(result);
    result->kind = 3;
    result->number = count;
}
