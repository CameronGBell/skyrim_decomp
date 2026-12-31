// Source exposure: mixed (pinned image listing, standard headers, community declarations and a sibling name through BSString).
// Code origin: standard vector instantiation following std/StdVector11ec60.cpp (itself after std/VectorElement11c980.cpp) and std/StdElement12f3e80.cpp at 5bea9c7b571a (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1380d30 std::vector<StdElement1380d30>::_Umove_if_noexcept
// CI hash: 0x1380d30 ?_Umove_if_noexcept@?$vector@UStdElement1380d30@@V?$allocator@UStdElement1380d30@@@std@@@std@@AEAAXPEAUStdElement1380d30@@00@Z
// Adapted bodies: none in this unit. BSString's copy constructor and c_str are credited in bscore/BSString_10d710.h.
#include "StdElement1380d30.h"

// noinline: the target calls this allocation instantiation out of line at 0x10ec50.
extern template void* std::_Allocate<16, std::_Default_allocate_traits, 0>(std::size_t);

// Copy the range into fresh storage because moving an element can throw.
template void std::vector<StdElement1380d30>::_Umove_if_noexcept(StdElement1380d30*, StdElement1380d30*, StdElement1380d30*);
