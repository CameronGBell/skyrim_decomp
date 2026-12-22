// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x126be60 Record126be60::Record126be60
// CI hash: 0x126be60 ??0Record126be60@@QEAA@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_126be60.h"

// Construct the base and populate the record with its link initially clear.
Record126be60::Record126be60(void* source) : Base126be60(source), link(nullptr)
{
    Populate126be60(this, source);
}
