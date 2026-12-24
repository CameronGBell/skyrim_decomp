// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x51c240 BGSQueuedObjectInitialLoad::dtor_deleting
// CI hash: 0x51c240 ??_GBGSQueuedObjectInitialLoad@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSQueuedObjectInitialLoad_51c240.h"

// Compared function: the scalar deleting destructor (releases the task handle, then frees the 0x20 byte record).
// Emission helper for the vftable, so the compiler generates the implicit scalar deleting destructor above.
BGSQueuedObjectInitialLoad::BGSQueuedObjectInitialLoad() {}  // emission helper, not compared
