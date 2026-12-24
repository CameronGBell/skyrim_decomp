// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x19b200 HazardTable_19b200::~HazardTable_19b200
// CI hash: 0x19b200 ??1HazardTable_19b200@@QEAA@XZ
#include "HazardTable_19b200.h"

// Deletes every thread's record, then the slot array, and gives the thread-local index back.
HazardTable_19b200::~HazardTable_19b200()
{
    for (std::uint32_t i = 0; i < slotCount; ++i) {
        auto& record = slots[i].record;
        delete record;
    }
    delete[] slots;
    TlsFree(tlsIndex);
}
