// Source exposure: mixed (pinned image listing and RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; class and virtual names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0xfc8610 BSQueuedResourceCollectionBase::DoOnFinalize
// CI hash: 0xfc8610 ?DoOnFinalize@BSQueuedResourceCollectionBase@@UEAAXXZ
// Adapted bodies: none
#include "BSQueuedResourceCollectionBase_fc8610.h"

// Releases the reference the collection holds on itself once the post-flush work is over.
void BSQueuedResourceCollectionBase::DoOnFinalize()
{
    DecRefCount();
}
