// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1416300 Src_1416300::Function1416300
// Adapted bodies: none.
#include "Src_1416300.h"

// Constructs an output object, appends each item from this source span, and finalizes it.
Out_1416300 Src_1416300::Function1416300() const
{
    Out_1416300 out;
    out.Init_1416300();
    const std::uint64_t* begin = data;
    const std::uint64_t* end = begin + count;
    for (const std::uint64_t* it = begin; it != end; ++it) {
        out.Add_1416300(*it, false);
    }
    out.Finish_1416300();
    return out;
}
