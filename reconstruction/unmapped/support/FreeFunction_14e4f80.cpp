// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14e4f80 Obj_14e4f80::Obj_14e4f80
// CI hash: 0x14e4f80 ??0Obj_14e4f80@@QEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_14e4f80.h"

namespace
{
    // Returns the lazily initialized default pooled string.
    const PooledString_14e4f80& GetDefaultString14e4f80()
    {
        static PooledString_14e4f80 defaultString(g_text18c44e8);
        return defaultString;
    }
}

// Default-constructs Obj_14e4f80 fields, static default string reference, and scrap array storage.
Obj_14e4f80::Obj_14e4f80() :
    str00(),
    str08(),
    str10(),
    type18(),
    part20(),
    flag30(0),
    str40(),
    part48(),
    str58(GetDefaultString14e4f80()),
    array60()
{
}
