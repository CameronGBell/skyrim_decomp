// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from 0x12728d0 (unmapped/support/Function_12728d0), an original reconstruction from the pinned image listing: same removal, over smart pointers to shared objects.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4c2780 SharedPointerArray<NavMesh>::RemoveRange
// CI hash: 0x4c2780 ?RemoveRange@?$SharedPointerArray@VNavMesh@@@@QEAAXII@Z
// Adapted bodies: SharedPointerArray::RemoveRange (Function_12728d0::Function12728d0, unmapped/support/Function_12728d0.cpp)
#include "FreeFunction_4c2780.h"

// Removes a_count navmeshes starting at a_first, releasing the array's reference to each, and closes the gap.
template void SharedPointerArray<NavMesh>::RemoveRange(std::uint32_t a_first, std::uint32_t a_count);
