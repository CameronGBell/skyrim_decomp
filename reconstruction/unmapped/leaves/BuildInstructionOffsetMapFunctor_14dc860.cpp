// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14dc860 BuildInstructionOffsetMapFunctor::`scalar deleting destructor'
// CI hash: 0x14dc860 ??_GBuildInstructionOffsetMapFunctor@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BuildInstructionOffsetMapFunctor_14dc860.h"

// The class has no destructor of its own, so the compiler writes it: the member goes first, then the base. The
// constructor makes the compiler emit the virtual table and with it the deleting destructor in this object.
BuildInstructionOffsetMapFunctor::BuildInstructionOffsetMapFunctor()
{
}
