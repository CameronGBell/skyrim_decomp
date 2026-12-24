// Source exposure: mixed (the pinned image listing; the FO4 PDB symbol name AutoMemContext through bscore/AutoMemContext.h (included by the .cpp), labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x11f3950 Owner11f3950::Function11f3950
// Adapted bodies: none.
// CI hash: 0x11f3950 ?Function11f3950@Owner11f3950@@QEAAX_K@Z
#include "Owner11f3950_11f3950.h"
#include "../../bscore/AutoMemContext.h"

// guess: allocation context value that the call sets for its length; label from the name AutoMemContext only.
constexpr std::uint32_t kAllocContext11f3950 = 0x4e;

// guess: sets the allocation context to kAllocContext11f3950 for the length of the call on the held target, passing the given argument on.
void Owner11f3950::Function11f3950(std::uint64_t a_arg)
{
    AutoMemContext context(kAllocContext11f3950);
    unk00->Callee11f59b0(a_arg);
}