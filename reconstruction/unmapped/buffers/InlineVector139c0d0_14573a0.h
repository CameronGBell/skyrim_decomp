// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h; declarations from the included InlineVector139c0d0.h and HookAllocator139b460.h).
// Code origin: adapted from unmapped/buffers/InlineVector139c0d0.cpp (this project, CC0-1.0); the element is that of unmapped/support/HookAllocator139b460.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the instantiation of InlineVector139c0d0::Add, from unmapped/buffers/InlineVector139c0d0.cpp (this project, CC0-1.0).
// push_back: GUESS(low)
// HookAllocator12655f0: from the included headers, labelled there
// HookAllocator139b460, Item1455f70: from unmapped/support/HookAllocator139b460.h, labelled there
// InlineVector139c0d0, Add: from unmapped/buffers/InlineVector139c0d0.h, labelled there
#pragma once

#include "InlineVector139c0d0.h"
#include "../support/HookAllocator139b460.h"

// noinline: the game has this member of the standard library out of line at 0x14575e0, and Add calls it there.
extern template void std::vector<Item1455f70, HookAllocator12655f0<Item1455f70>>::push_back(Item1455f70&&);  // callee at 0x14575e0
