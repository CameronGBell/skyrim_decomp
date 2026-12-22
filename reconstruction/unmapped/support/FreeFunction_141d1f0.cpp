// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x141d1f0 Text141d1f0::Text141d1f0
// CI hash: 0x141d1f0 ??0Text141d1f0@@QEAA@PEBD@Z
// Adapted bodies: none.
#include "FreeFunction_141d1f0.h"

// Initialize text storage and copy the full string including the terminator.
Text141d1f0::Text141d1f0(const char* text)
{
    end = begin;
    Copy141d1f0(this, text, Length141d1f0(text) + 1);
}
