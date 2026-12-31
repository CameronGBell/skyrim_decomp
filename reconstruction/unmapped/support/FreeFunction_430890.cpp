// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// CI hash: 0x430890 ?Function430890@@YAPEAUObj430890@@PEAU1@I@Z
// 0x430890 Function430890
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_430890.h"
#include <new>

// Keep the input value and clear the flags.
Obj430890* Function430890(Obj430890* a_storage, std::uint32_t a_value)
{
    return new (a_storage) Obj430890(a_value);
}
