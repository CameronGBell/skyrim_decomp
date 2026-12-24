// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the handle is written from the pinned image listing; the lock guard is adapted from the matched 0x130ae00 (reconstruction/unmapped/support/Owner130ae00_130ae00.h).
// Adapted bodies: StateLock1309010 from SharedLock130ae00 (reconstruction/unmapped/support/Owner130ae00_130ae00.h, the matched 0x130ae00)
// SPDX-License-Identifier: CC0-1.0
// 0x1309010 OperationHandle1309010<Operation1309010>::Clear
// CI hash: 0x1309010 ?Clear@?$OperationHandle1309010@VOperation1309010@@@@QEAAXXZ
#include "OperationHandle1309010.h"

// Lets go of the operation and of the shared state.
template void OperationHandle1309010<Operation1309010>::Clear();
