// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13d3610 Function13d3610::Function13d3610
// CI hash: 0x13d3610 ??0Function13d3610@@QEAA@PEBD@Z
// Adapted bodies: none.
#include "FreeFunction_13d3610.h"

// Initialize empty storage and copy the source including its terminator.
Function13d3610::Function13d3610(const char* source) : storage{}, flags(0)
{
    storage.end = storage.begin;
    assign_13d3610(&storage, source, length_13d3610(source) + 1);
}
