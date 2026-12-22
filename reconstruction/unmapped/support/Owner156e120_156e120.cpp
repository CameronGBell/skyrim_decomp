// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x156e120 Owner156e120::Function156e120
// CI hash: 0x156e120 ?Function156e120@Owner156e120@@SA?AUSharedText156e120@@AEBU2@PEAUArgBox156e120@@@Z
// Adapted bodies: none.
#include "Owner156e120_156e120.h"


// Copies a_source into the result, lets the helper work on the result and returns it.
SharedText156e120 Owner156e120::Function156e120(const SharedText156e120& a_source, ArgBox156e120* a_arg3)
{
    SharedText156e120 result(a_source);
    Callee156ca50(&result, a_arg3->unk00);
    return result;
}
