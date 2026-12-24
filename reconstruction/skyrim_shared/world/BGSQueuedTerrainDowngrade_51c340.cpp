// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x51c340 BGSQueuedTerrainDowngrade::dtor_deleting
// CI hash: 0x51c340 ??_GBGSQueuedTerrainDowngrade@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSQueuedTerrainDowngrade_51c340.h"

// Compared function: the scalar deleting destructor (releases the task handle, then frees the 0x20 byte record).
// Emission helper for the vftable, so the compiler generates the implicit scalar deleting destructor above.
BGSQueuedTerrainDowngrade::BGSQueuedTerrainDowngrade() {}  // emission helper, not compared
