// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x27ff60 TESObjectBOOK::Function27ff60
// Adapted bodies: none
#include "TESObjectBOOK_27ff60.h"

namespace
{
    constexpr std::uint8_t kHasDataFlag = 0x4;
    constexpr std::int32_t kSlotCount = 4;

    void SetBookFlag(BookSub27ff60& sub, bool enabled)
    {
        if (enabled) {
            sub.flags |= kHasDataFlag;
        } else {
            sub.flags &= static_cast<std::uint8_t>(~kHasDataFlag);
        }
    }
}

void TESObjectBOOK::Function27ff60(void* data)
{
    if (data != nullptr) {
        value118 = data;
        SetBookFlag(sub, true);
        std::int32_t index = 0;
        do {
            if (index >= 0 && index < 1) {
                sub.ClearSlot(index, 0);
            }
            ++index;
        } while (index < kSlotCount);
    } else if ((sub.flags & kHasDataFlag) != 0) {
        value118 = nullptr;
        SetBookFlag(sub, false);
    }
}