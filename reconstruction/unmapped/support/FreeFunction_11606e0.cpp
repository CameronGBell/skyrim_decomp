// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11606e0 Function11606e0
// Adapted bodies: none
#include "FreeFunction_11606e0.h"

// Forwards a_param fields to Helper11605e0 when a_param->count14 is positive.
void Function11606e0(void* a_ctx, Param11606e0* a_param)
{
    const std::int32_t count = a_param->count14;
    if (count > 0) {
        Helper11605e0(
            a_ctx,
            a_param->ptr00,
            a_param->ptr20,
            a_param->value08,
            count,
            a_param->value1C,
            &a_param->field10);
    }
}
