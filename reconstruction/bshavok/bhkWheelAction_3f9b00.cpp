// Source exposure: mixed (the pinned image listing; through ActionCinfo_3f9a30.h, bscore/AutoMemContext.h, bscore/MemoryManager.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3f9b00 bhkWheelAction::GetCinfo
// CI hash: 0x3f9b00 ?GetCinfo@bhkWheelAction@@QEBAPEAUActionCinfo@@AEA_N@Z
// Adapted bodies: none
#include "bhkWheelAction_3f9b00.h"

// The data that the wheel is made of; new data when there is none yet.
ActionCinfo* bhkWheelAction::GetCinfo(bool& a_isNew) const
{
    AutoMemContext context(0x33);
    const bool isNew = data == nullptr;
    a_isNew = isNew;
    if (isNew) {
        data = new ActionCinfo();
    }
    return data;
}
