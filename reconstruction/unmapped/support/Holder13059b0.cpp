// Source exposure: mixed (the pinned image listing; the merged header FreeFunction_13052c0.h, which states its own sources).
// Code origin: original reconstruction from the pinned image listing; the lock and its guard come from the merged header FreeFunction_13052c0.h, the shared pointer is the toolchain's own.
// SPDX-License-Identifier: CC0-1.0
// 0x13059b0 Holder13059b0::GetItem
// CI hash: 0x13059b0 ?GetItem@Holder13059b0@@QEAA?AV?$shared_ptr@UItem13059b0@@@std@@XZ
// Adapted bodies: none
#include "Holder13059b0.h"

// Copies the shared pointer while the lock is held.
std::shared_ptr<Item13059b0> Holder13059b0::GetItem()
{
    SharedLockGuard13052c0 guard(&lock);
    return item;
}
