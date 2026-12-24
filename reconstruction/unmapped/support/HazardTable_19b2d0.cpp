// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, following our sibling unit 0x19b200 (unmapped/support/HazardTable_19b200).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: HazardTable_19b2d0::~HazardTable_19b2d0, from 0x19b200 (HazardTable_19b200::~HazardTable_19b200); only the class names and the scan that is called differ.
// 0x19b2d0 HazardTable_19b2d0::~HazardTable_19b2d0
// CI hash: 0x19b2d0 ??1HazardTable_19b2d0@@QEAA@XZ
#include "HazardTable_19b2d0.h"

// Deletes every thread's record, then the slot array, and gives the thread-local index back.
HazardTable_19b2d0::~HazardTable_19b2d0()
{
    for (std::uint32_t i = 0; i < slotCount; ++i) {
        auto& record = slots[i].record;
        delete record;
    }
    delete[] slots;
    TlsFree(tlsIndex);
}
