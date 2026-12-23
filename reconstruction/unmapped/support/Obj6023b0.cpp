// Source exposure: mixed (the pinned image listing; through BSTArray.h and BSPointerHandleManagerInterface.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6023b0 Obj6023b0::SetPoints
// CI hash: 0x6023b0 ?SetPoints@Obj6023b0@@QEAAXPEBXIAEBVNiPoint3@@1@Z
// Adapted bodies: none
#include "Obj6023b0.h"

// Copies the three coordinates of a point one by one.
inline void CopyPoint6023b0(NiPoint3& destination, const NiPoint3& source)
{
    destination.x = source.x;
    destination.y = source.y;
    destination.z = source.z;
}

// Sets both points of one entry: in the default entries when there is no key, otherwise in the key's record, if it has one.
void Obj6023b0::SetPoints(const void* key, std::uint32_t slot, const NiPoint3& first, const NiPoint3& second)
{
    constexpr std::uint32_t kNoRecord = 0xFFFFFFFF;
    if (key != nullptr) {
        std::uint32_t index = kNoRecord;
        for (std::uint32_t i = 0; i < records.size && index == kNoRecord; ++i) {
            if (static_cast<Record*>(records.data)[i].key == key) {
                index = i;
            }
        }
        if (index != kNoRecord) {
            CopyPoint6023b0(static_cast<Record*>(records.data)[index].unk50[slot].unk04, first);
            CopyPoint6023b0(static_cast<Record*>(records.data)[index].unk50[slot].unk10, second);
        }
    } else {
        CopyPoint6023b0(defaults[slot].unk04, first);
        CopyPoint6023b0(defaults[slot].unk10, second);
    }
}
