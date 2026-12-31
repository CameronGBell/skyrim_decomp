// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x164630 ExtraDataList::IsWorn
// CI hash: 0x164630 ?IsWorn@ExtraDataList@@QEBA_N_N0@Z
// Adapted bodies: none
#include "ExtraDataList_164630.h"

// Whether the item is worn: in any hand, or in the one that a_leftHand names.
bool ExtraDataList::IsWorn(bool a_eitherHand, bool a_leftHand) const
{
    if (a_eitherHand ? HasType(ExtraDataType::kWornLeft) || HasType(ExtraDataType::kWorn)
                     : (a_leftHand && HasType(ExtraDataType::kWornLeft)) || (!a_leftHand && HasType(ExtraDataType::kWorn))) {
        return true;
    }
    return false;
}
