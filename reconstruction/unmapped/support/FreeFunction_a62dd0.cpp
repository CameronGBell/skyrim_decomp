// Source exposure: mixed (the pinned image listing; shared headers; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: reconstruction from the pinned image listing; follows 0xa61140 (unmapped/support/FreeFunction_a61140.cpp), for an instance whose class is declared in a merged header
// SPDX-License-Identifier: CC0-1.0
// 0xa62dd0 Functiona62dd0
// CI hash: 0xa62dd0 ?Functiona62dd0@@YAXXZ
// Adapted bodies: the compared body, nearly the same as that of 0xa61140 (unmapped/support/FreeFunction_a61140.cpp)
#include "FreeFunction_a62dd0.h"
#include "../../bscore/AutoMemContext.h"

namespace
{
    // The allocation context the instance is destroyed under.
    constexpr std::uint32_t kInstanceMemoryContext = 25;
}

// Destroys the one instance, if there is one, under its own memory context and clears the pointer to it.
void Functiona62dd0()
{
    AutoMemContext context(kInstanceMemoryContext);
    auto* const instance = static_cast<SkyrimScript::SoundCallbackMgr*>(g_instance3259130);
    if (instance)
    {
        instance->~SoundCallbackMgr();
        g_instance3259130 = nullptr;
    }
}
