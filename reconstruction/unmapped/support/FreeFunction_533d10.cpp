// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x533d10 Function533d10::Function533d10
// CI hash: 0x533d10 ??0Function533d10@@QEAA@IPEBDPEBC@Z
// Adapted bodies: none.
#include "FreeFunction_533d10.h"

// Combine the signed code components and copy the supplied text.
Function533d10::Function533d10(unsigned type, const char* value, const signed char* parts)
    : kind(type), text{}
{
    code = parts[1] * 256 + parts[0];
    Assign533d10(&text, value, 0);
}
