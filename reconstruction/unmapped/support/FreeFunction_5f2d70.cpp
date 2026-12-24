// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f2d70 Record_5f2d70::Record_5f2d70
// Adapted bodies: none.
#include "FreeFunction_5f2d70.h"

// Construct a record with two text fields and an empty auxiliary list.
Record_5f2d70::Record_5f2d70(unsigned id, const char* name, unsigned type, const char* tail)
    : head(id, name, type), last(tail)
{
}
