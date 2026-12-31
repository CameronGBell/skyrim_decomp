// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; std/StdElement1287910.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; explicit instantiations of the compiler's standard header template over the stand-in elements of std/StdElement1287910.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none; the compared bodies are the standard container's own members
// 0x1289d90 std::vector<StdElement1288830>::_Reallocate_exactly
// 0x1289ef0 std::vector<StdElement1287910>::_Reallocate_exactly
// CI hash: 0x1289d90 ?_Reallocate_exactly@?$vector@UStdElement1288830@@V?$allocator@UStdElement1288830@@@std@@@std@@AEAAX_K@Z
// CI hash: 0x1289ef0 ?_Reallocate_exactly@?$vector@UStdElement1287910@@V?$allocator@UStdElement1287910@@@std@@@std@@AEAAX_K@Z
// Labels: StdElement1287910_1289d90.h.
#include "StdElement1287910_1289d90.h"

// Moves the elements to a new array with room for exactly the given number of them.
template void std::vector<StdElement1288830>::_Reallocate_exactly(std::size_t);
template void std::vector<StdElement1287910>::_Reallocate_exactly(std::size_t);
