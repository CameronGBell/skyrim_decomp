// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3874b0 Function3874b0::Function3874b0
// CI hash: 0x3874b0 ??0Function3874b0@@QEAA@AEBU0@@Z
// Adapted bodies: none.
#include "FreeFunction_3874b0.h"

// Initialize a copy with an empty string when the source has no text.
Function3874b0::Function3874b0(const Function3874b0& source)
    : id(0), object(nullptr), enabled(false), text{}
{
    id = source.id;
    object = source.object;
    enabled = source.enabled;
    assign_3874b0(&text, source.text.data ? source.text.data : empty_3874b0, 0);
}
