// Source exposure: mixed (the pinned image listing; the declarations and bodies of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x290f90 Owner290f90::Function290f90
// CI hash: 0x290f90 ?Function290f90@Owner290f90@@QEAAXPEAUReference290f90@@@Z
// Adapted bodies: none
#include "Owner290f90.h"

static constexpr std::uint32_t kExtraType = 0xA5;
static constexpr std::uint32_t kNoCount = 0xFFFFFFFF;
static constexpr float         kMilliseconds = 1000.0F;

// Takes a reference off the count of its cell; the last one starts the time after which the cell may go.
void Owner290f90::Function290f90(Reference290f90* a_reference)
{
    if (a_reference && g_gridSize207b628 > g_gridSize2079eb0) {
        ExtraCell290f90* const extra = a_reference->extraList.GetByType(kExtraType);
        if (extra) {
            BSSpinLockGuard guard(lock);
            Value293460     value;
            if (FindValue(cellTimers, extra->GetUnk28(), value) && value.unk04 != kNoCount) {
                --value.unk04;
                if (value.unk04 == 0) {
                    value.unk00 = static_cast<std::uint32_t>(g_resetDelay20d666c * kMilliseconds) + g_counterValue3275610;
                    value.unk04 = kNoCount;
                }
                bool replaced;
                cellTimers.Function293460(extra->GetUnk28(), value, &replaced);
            }
        }
    }
}
