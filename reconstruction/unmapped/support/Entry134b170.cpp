// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x134b170 std::vector<Entry134b170>::push_back
// CI hash: 0x134b170 ?push_back@?$vector@UEntry134b170@@V?$allocator@UEntry134b170@@@std@@@std@@QEAAX$$QEAUEntry134b170@@@Z
// Adapted bodies: none
#include "Entry134b170.h"

// Moves a record onto the end of the list, growing the list when it is full.
// The original's allocator is not modelled: only the growth path, which is not compared here, uses it.
template void std::vector<Entry134b170>::push_back(Entry134b170&&);
