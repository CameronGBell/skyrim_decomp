// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x650a10 PathManagerPositionPlayerAdapter::Func2
// Adapted bodies: none
#include "PathManagerPositionPlayerAdapter_650a10.h"

// Updates the player state activeFlag (and invokes Function11f3cc0 for code 2) under memory context tag 0x4B.
std::uint32_t PathManagerPositionPlayerAdapter::Func2(const std::uint32_t* a_code)
{
    ScopedCtx_147420 scope(0x4BU);
    const std::uint32_t code = *a_code;
    if (code == 1U)
    {
        Function4d45c0()->activeFlag = true;
    }
    else if (code == 2U)
    {
        Function11f3cc0(Function4d45c0());
        Function4d45c0()->activeFlag = false;
    }
    return 0;
}
