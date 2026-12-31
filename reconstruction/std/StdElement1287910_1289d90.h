// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; std/StdElement1287910.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; explicit instantiations of the compiler's standard header template over the stand-in elements of std/StdElement1287910.h.
// std::vector<>::_Change_array: CRASHLOGGER_PDB(59818@2026.10.24)
// std::_Allocate, std::_Default_allocate_traits, std::vector<>::_Reallocate_exactly: the C++ standard library
// StdElement1287910, StdElement1288830: from std/StdElement1287910.h, labelled there
#pragma once

#include "StdElement1287910.h"

// noinline: the game has this function of the standard library out of line at 0x10ec50, and both functions here call it there.
extern template void* std::_Allocate<16, std::_Default_allocate_traits, 0>(std::size_t);
// noinline: the game has this member of the standard library out of line at 0x1289890, and the function at 0x1289d90 calls it there.
extern template void std::vector<StdElement1288830>::_Change_array(StdElement1288830*, std::size_t, std::size_t);
// noinline: the game has this member of the standard library out of line at 0x1289a00, and the function at 0x1289ef0 calls it there.
extern template void std::vector<StdElement1287910>::_Change_array(StdElement1287910*, std::size_t, std::size_t);
