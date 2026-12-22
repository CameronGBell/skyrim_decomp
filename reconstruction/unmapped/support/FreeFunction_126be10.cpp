// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x126be10 Function126be10::Function126be10
// CI hash: 0x126be10 ??0Function126be10@@QEAA@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_126be10.h"

// Initialize the base and clear the extra pointer before configuring the object.
Function126be10::Function126be10(void* source) : Base_126be10(source), extra(nullptr)
{
    Configure_126be10(this, source);
}
