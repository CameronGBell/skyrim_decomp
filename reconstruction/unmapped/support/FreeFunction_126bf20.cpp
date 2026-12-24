// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x126bf20 Function126bf20::Function126bf20
// CI hash: 0x126bf20 ??0Function126bf20@@QEAA@AEBU0@@Z
// Adapted bodies: none.
#include "FreeFunction_126bf20.h"

// Construct a record array and copy the source range if allocation succeeds.
Function126bf20::Function126bf20(const Function126bf20& source) : Storage_126bf20{}
{
    if (Reserve_126bf20(this, source.last - source.first)) {
        try {
            last = Copy_126bf20(this, source.first, source.last, first);
        } catch (...) {
            Clear_126bf20();
            throw;
        }
    }
}
