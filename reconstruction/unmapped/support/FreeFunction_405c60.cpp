// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x405c60 Function405c60
// CI hash: 0x405c60 ?Function405c60@@YAMPEBUContext405c60@@@Z
// Adapted bodies: none.
#include "FreeFunction_405c60.h"

// Return the floating-point property or zero when it is absent.
float Function405c60(const Context405c60* context)
{
    constexpr unsigned key = 0x4cb2f;
    if (!context || !HasProperty405c60(context->properties, key))
        return 0.0f;

    Value405c60 value;
    ReadProperty405c60(&value, context->properties, key);
    float result;
    std::memcpy(&result, &value.bits, sizeof(result));
    return result;
}
