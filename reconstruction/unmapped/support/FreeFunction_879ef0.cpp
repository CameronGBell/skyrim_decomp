// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x879ef0 Holder_879ef0::Function879ef0
// CI hash: 0x879ef0 ?Function879ef0@Holder_879ef0@@QEAA?AURef_879ef0@@XZ
// Adapted bodies: none.
#include "FreeFunction_879ef0.h"

// Return a retained reference and clear the holder's copy.
Ref_879ef0 Holder_879ef0::Function879ef0()
{
    Ref_879ef0 result(held);
    held.clear();
    return result;
}
