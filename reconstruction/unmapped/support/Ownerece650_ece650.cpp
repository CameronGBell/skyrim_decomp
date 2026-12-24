// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; names and declarations from the labelled headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// AutoMemContext: from bscore/AutoMemContext.h, labelled there (included by the .cpp)
// g_streamContext331B550: from unmapped/support/FreeFunction_ecef30.h, labelled there (included by the .cpp)
// kPathContext: GUESS(low); the allocation context value used around the call
// 0xece650 Ownerece650::RegisterGlobalPath
// CI hash: 0xece650 ?RegisterGlobalPath@Ownerece650@@SAXPEAX@Z
// Adapted bodies: none.
#include "Ownerece650_ece650.h"

#include <cstdint>

#include "FreeFunction_ecef30.h"
#include "bscore/AutoMemContext.h"

static constexpr std::uint32_t kPathContext = 8;

// Switches the thread's allocation context to a fixed value, passes the path to the stream
// context's registration call, and puts the previous context back afterwards.
void Ownerece650::RegisterGlobalPath(void* a_path)
{
    AutoMemContext context(kPathContext);
    Calleed0f10(g_streamContext331B550, a_path);
}
