// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x156570 BSExtraData::CheckNotEqual
// CI hash: 0x156570 ?CheckNotEqual@BSExtraData@@QEAA_NPEAV1@@Z
// Adapted bodies: none
// differs, type, otherType: GUESS(low)
#include "BSExtraData_156570.h"

// Tells whether another piece of data differs from this one: it is missing, of another type, or has other contents.
bool BSExtraData::CheckNotEqual(BSExtraData* a_rhs)
{
    bool differs = true;
    if (a_rhs) {
        const std::uint32_t type = GetType();
        const std::uint32_t otherType = a_rhs->GetType();
        if (type == otherType) {
            differs = IsNotEqual(a_rhs);
        }
    }
    return differs;
}
