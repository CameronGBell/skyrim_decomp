// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, following our sibling unit 0x19b200 (unmapped/support/HazardTable_19b200).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: HazardTable_59dc40::~HazardTable_59dc40, from 0x19b200 (HazardTable_19b200::~HazardTable_19b200); only the class names and the scan that is called differ.
// 0x59dc40 HazardTable_59dc40::~HazardTable_59dc40
// CI hash: 0x59dc40 ??1HazardTable_59dc40@@QEAA@XZ
#include "HazardTable_59dc40.h"

// Deletes every thread's record, then the slot array, and gives the thread-local index back.
HazardTable_59dc40::~HazardTable_59dc40()
{
    for (std::uint32_t i = 0; i < slotCount; ++i) {
        auto& record = slots[i].record;
        delete record;
    }
    delete[] slots;
    TlsFree(tlsIndex);
}
