// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of 0x1350df0 (reconstruction/unmapped/support/FreeFunction_1350df0.cpp); the record layout is read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Record13bd010, text000, text048, text0a8, flag1c8, DeleteThroughHooks: GUESS(low); read from the code that copies the record
// InlineText, HeapBlock, begin, end, capacityEnd, gGlobalAllocFn, gGlobalFreeFn: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>

#include "FreeFunction_1350df0.h"

// guess: a parsed answer that a service response owns; it holds three texts.
struct Record13bd010
{
    InlineText<char, 0x28>  text000;  // 000
    InlineText<char, 0x40>  text048;  // 048
    InlineText<char, 0x100> text0a8;  // 0A8
    bool                    flag1c8;  // 1C8
};
static_assert(offsetof(Record13bd010, text048) == 0x48, "Record13bd010 text048 offset");
static_assert(offsetof(Record13bd010, text0a8) == 0xA8, "Record13bd010 text0a8 offset");
static_assert(sizeof(Record13bd010) == 0x1D0, "Record13bd010 size");

extern template void DeleteThroughHooks(Record13bd010* a_object);  // compared: 0x13bd010
