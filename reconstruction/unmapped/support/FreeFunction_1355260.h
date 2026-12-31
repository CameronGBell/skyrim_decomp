// Source exposure: mixed (pinned image listing and the project text construction helpers).
// Code origin: original reconstruction using EmptyText139e8f0 and the allocation hook declared by FreeFunction_14261c0.h.
// SPDX-License-Identifier: CC0-1.0
// Function1355260, ShortTextRecord, text: GUESS(low) STANDIN
// EmptyText139e8f0, gGlobalAllocFn: GUESS(low) STANDIN; declared in the included project headers.
#pragma once

#include "EmptyText139e8f0.h"
#include "FreeFunction_14261c0.h"

// A record holding one short text. Value initialization also clears its unused character space.
struct ShortTextRecord
{
    EmptyText139e8f0<40> text;
};
static_assert(sizeof(ShortTextRecord) == 0x48, "Short text record size");

ShortTextRecord* Function1355260();
