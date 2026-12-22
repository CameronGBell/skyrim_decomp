// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x787e50 Function787e50
// Adapted bodies: none
#include "FreeFunction_787e50.h"

#include <cfloat>

// Pack default float limit with two pointers and forward to 0x78af90.
void Function787e50(
    void* a_target,
    void* a_arg2,
    void* a_arg3,
    void* a_first,
    void* a_second,
    std::uint8_t a_flag)
{
    Context787e50 context;
    context.limit = FLT_MAX;
    context.first = a_first;
    context.second = a_second;
    Forward787e50(a_target, a_arg2, a_arg3, &context, a_flag);
}
