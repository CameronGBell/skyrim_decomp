// Source exposure: mixed (the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa08fb0 Functiona08fb0
// CI hash: 0xa08fb0 ?Functiona08fb0@@YAXXZ
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// Adapted bodies: none.
#include "FreeFunction_a08fb0.h"
#include "../../bscore/AutoMemContext.h"

namespace
{
    // The allocation context the instance is destroyed under.
    constexpr std::uint32_t kInstanceMemoryContext = 25;
}

// Destroys the one instance, if there is one, under its own memory context and clears the pointer to it.
void Functiona08fb0()
{
    AutoMemContext context(kInstanceMemoryContext);
    if (g_instance3259048)
    {
        g_instance3259048->~Singleton_3259048();
        g_instance3259048 = nullptr;
    }
}
