// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x134b170 (unmapped/support/Entry134b170); an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x13e5350 std::vector<Entry13e5350>::push_back
// CI hash: 0x13e5350 ?push_back@?$vector@UEntry13e5350@@V?$allocator@UEntry13e5350@@@std@@@std@@QEAAX$$QEAUEntry13e5350@@@Z
// Adapted bodies: the compared body, from its twin 0x134b170 (unmapped/support/Entry134b170)
#include "Entry13e5350.h"

// Moves a record onto the end of the list, growing the list when it is full.
// The original's allocator is not modelled: only the growth path, which is not compared here, uses it.
template void std::vector<Entry13e5350>::push_back(Entry13e5350&&);
