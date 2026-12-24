// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x134b170 (unmapped/support/Entry134b170); an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x146e490 std::vector<Entry146e490>::push_back
// CI hash: 0x146e490 ?push_back@?$vector@UEntry146e490@@V?$allocator@UEntry146e490@@@std@@@std@@QEAAX$$QEAUEntry146e490@@@Z
// Adapted bodies: the compared body, from its twin 0x134b170 (unmapped/support/Entry134b170)
#include "Entry146e490.h"

// Moves a record onto the end of the list, growing the list when it is full.
// The original's allocator is not modelled: only the growth path, which is not compared here, uses it.
template void std::vector<Entry146e490>::push_back(Entry146e490&&);
