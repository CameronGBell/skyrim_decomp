// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the merged header FreeFunction_13052c0.h, which states its own sources).
// Code origin: from the pinned image listing: bases, offsets and slots. The empty constructor that makes the compiler emit the entries is taken from the merged unit unmapped/support/Owner13b088c_13b088c (0x13b088c).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the empty constructor, from reconstruction/unmapped/support/Owner13b088c_13b088c.cpp
// 0x1386b48 Owner1386b48::~Owner1386b48
// CI hash: 0x1386b48 ??_EOwner1386b48@@WBJI@EAAPEAXI@Z
// 0x138856c Owner1386b48::Slot00
// CI hash: 0x138856c ?Slot00@Owner1386b48@@WBGA@EAAXV?$UniquePtr@VPrimaryBase130a390@@@bnet@@@Z
#include "Owner1386b48.h"

// Not compared: defined so that the compiler emits the tables of the class. The two compared symbols are entries that
// the compiler makes for second bases: they correct the object pointer and go on to the deleting destructor, for the
// base at 0x198, and to Slot00, for the base at 0x178.
Owner1386b48::Owner1386b48() {}  // emission helper, not compared
