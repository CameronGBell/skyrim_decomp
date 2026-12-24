// Source exposure: mixed (FNV sibling; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unit bshavok/hkMemoryAllocator_aa3680 (0xaa3680): the deleting destructor of a derived allocator.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa3f00 hkContainerTempAllocator::Allocator::dtor
// CI hash: 0xaa3f00 ??_GAllocator@hkContainerTempAllocator@@UEAAPEAXI@Z
// Adapted bodies: hkMemoryAllocator::operator delete and the constructor, from reconstruction/bshavok/hkMemoryAllocator_aa3680.h and .cpp
#include "hkContainerTempAllocator_aa3f00.h"

// Not compared: defined so the compiler emits the vtable and, beside it, the scalar deleting destructor that is compared.
hkContainerTempAllocator::Allocator::Allocator() {}
