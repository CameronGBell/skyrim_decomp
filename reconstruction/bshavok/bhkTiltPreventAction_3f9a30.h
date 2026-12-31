// Source exposure: mixed (the pinned image listing; through ActionCinfo_3f9a30.h, bscore/AutoMemContext.h, bscore/MemoryManager.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkTiltPreventAction, GetCinfo, unk00, data: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActionCinfo_3f9a30.h"

class bhkTiltPreventAction
{
public:
    ActionCinfo* GetCinfo(bool& a_isNew) const;

    std::uint8_t unk00[0x18];   // 00
    mutable ActionCinfo* data;  // 18
};
