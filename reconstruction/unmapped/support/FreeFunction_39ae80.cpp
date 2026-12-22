// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x39ae80 Function39ae80::Function39ae80
// CI hash: 0x39ae80 ??0Function39ae80@@QEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_39ae80.h"

// Initialize the text and clear both pointers, counters and flags.
Function39ae80::Function39ae80() : length(0)
{
    Assign39ae80(&text, g_empty39ae80);
    flags = 0;
    first = nullptr;
    capacity = 0;
    count = 0;
    second = nullptr;
}
