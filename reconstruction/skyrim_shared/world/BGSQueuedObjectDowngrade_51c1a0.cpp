// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x51c1a0 BGSQueuedObjectDowngrade::dtor_deleting
// CI hash: 0x51c1a0 ??_GBGSQueuedObjectDowngrade@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSQueuedObjectDowngrade_51c1a0.h"

// Compared function: the scalar deleting destructor (releases the task handle, then frees the 0x20 byte record).
// Emission helper for the vftable, so the compiler generates the implicit scalar deleting destructor above.
BGSQueuedObjectDowngrade::BGSQueuedObjectDowngrade() {}  // emission helper, not compared
