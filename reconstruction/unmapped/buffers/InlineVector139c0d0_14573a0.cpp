// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h; declarations from the included InlineVector139c0d0.h and HookAllocator139b460.h).
// Code origin: adapted from unmapped/buffers/InlineVector139c0d0.cpp (this project, CC0-1.0); the element is that of unmapped/support/HookAllocator139b460.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: the instantiation of InlineVector139c0d0::Add, from unmapped/buffers/InlineVector139c0d0.cpp (this project, CC0-1.0).
// 0x14573a0 InlineVector139c0d0::Add
// CI hash: 0x14573a0 ?Add@?$InlineVector139c0d0@UItem1455f70@@$02@@QEAAX$$QEAUItem1455f70@@@Z
// Labels: InlineVector139c0d0_14573a0.h.
#include "InlineVector139c0d0_14573a0.h"

// 0x14573a0: appends an item and takes over what it was given. Up to three items stay in place.
template void InlineVector139c0d0<Item1455f70, 3>::Add(Item1455f70&&);
