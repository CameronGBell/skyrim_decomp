// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included ServiceRequest.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; the allocator and the container follow this project's own reconstructions of 0x1382db0 and 0x144ae60, which were not merged when this was written.
// 0x1281c90 FixedVector1281c90<InlineText<char, 0x40>, 1>::~FixedVector1281c90
// CI hash: 0x1281c90 ??1?$FixedVector1281c90@V?$InlineText@D$0EA@@@$00@@QEAA@XZ
// Adapted bodies: HookAllocator1382db0 (unit of 0x1382db0) and FixedVector144ae60 (unit of 0x144ae60), both this project, CC0-1.0
#include "FixedVector1281c90.h"

// Destroys the elements, in place or on the heap, and gives the heap block back.
template Texts1281c90::~FixedVector1281c90();
