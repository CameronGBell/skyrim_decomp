// Source exposure: mixed (the pinned image listing; shared headers; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: reconstruction from the pinned image listing; a twin of 0xa08fb0 (unmapped/support/FreeFunction_a08fb0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// 0xa61140 Functiona61140
// CI hash: 0xa61140 ?Functiona61140@@YAXXZ
// Adapted bodies: the compared body, the same as that of its twin 0xa08fb0 (unmapped/support/FreeFunction_a08fb0.cpp, pull request 3682)
#include "FreeFunction_a61140.h"
#include "../../bscore/AutoMemContext.h"

namespace
{
    // The allocation context the instance is destroyed under.
    constexpr std::uint32_t kInstanceMemoryContext = 25;
}

// Destroys the one instance, if there is one, under its own memory context and clears the pointer to it.
void Functiona61140()
{
    AutoMemContext context(kInstanceMemoryContext);
    if (g_instance32590b0)
    {
        g_instance32590b0->~Singleton_32590b0();
        g_instance32590b0 = nullptr;
    }
}
