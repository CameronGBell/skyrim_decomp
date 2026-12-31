// Source exposure: mixed (the pinned image listing; through BSTArray_ce0a20.h and BSPointerHandleManagerInterface.h, community and sibling declarations).
// Code origin: adapted from the unit of the same name in pull request 4233 by CameronGBell (commit a0da967499, withdrawn there before the merge), and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6023b0 Obj6023b0::SetPoints
// CI hash: 0x6023b0 ?SetPoints@Obj6023b0@@QEAAXPEBXIAEBVNiPoint3@@1@Z
// Adapted bodies: Obj6023b0::SetPoints and CopyPoint6023b0, from the unit of the same name in pull request 4233 by CameronGBell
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
        for (std::uint32_t i = 0; i < records.QSize() && index == kNoRecord; ++i) {
            if (records[i].key == key) {
                index = i;
            }
        }
        if (index != kNoRecord) {
            CopyPoint6023b0(records[index].unk50[slot].unk04, first);
            CopyPoint6023b0(records[index].unk50[slot].unk10, second);
        }
    } else {
        CopyPoint6023b0(defaults[slot].unk04, first);
        CopyPoint6023b0(defaults[slot].unk10, second);
    }
}
