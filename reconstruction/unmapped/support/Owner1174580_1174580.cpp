// Source exposure: mixed (the pinned image listing; names come from the headers named below, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1174580 Owner1174580::Function1174580
// CI hash: 0x1174580 ?Function1174580@Owner1174580@@SAXE@Z
// Adapted bodies: none.
#include "Owner1174580_1174580.h"

#include "Global333bd10.h"
#include "bscore/AutoMemContext.h"

namespace
{
    // The allocation context that the call runs under.
    constexpr std::uint32_t kAllocationContext = 0x47;
}

// Runs the callee on the global target with the flag, while the thread's allocation context is set to a fixed value.
void Owner1174580::Function1174580(std::uint8_t a_flag)
{
    AutoMemContext context(kAllocationContext);
    Function1176780(Global333bd10::unk, a_flag);
}
