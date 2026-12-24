// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x51c3e0 BGSQueuedTerrainInitialLoad::dtor_deleting
// CI hash: 0x51c3e0 ??_GBGSQueuedTerrainInitialLoad@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSQueuedTerrainInitialLoad_51c3e0.h"

// Compared function: the scalar deleting destructor (releases the task handle, then frees the 0x20 byte record).
// Emission helper for the vftable, so the compiler generates the implicit scalar deleting destructor above.
BGSQueuedTerrainInitialLoad::BGSQueuedTerrainInitialLoad() {}  // emission helper, not compared
