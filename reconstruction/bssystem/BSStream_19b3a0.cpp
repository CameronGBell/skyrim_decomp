// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x19b3a0 BSStream_19b3a0::~BSStream_19b3a0
// Adapted bodies: the table destructor, from reconstruction/unmapped/support/ScatterTable_fca440.cpp.
#include "BSStream_19b3a0.h"

// Deletes the table of the stream; the counted member and the base class end after it.
BSStream_19b3a0::~BSStream_19b3a0()
{
    delete table;
    table = nullptr;
}
