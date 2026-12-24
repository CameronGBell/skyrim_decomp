// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// Code origin: original; an explicit instantiation of one member of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// 0x13e2390 std::vector<TextPair13e2390, HookAllocator1281c90<TextPair13e2390>>::_Change_array
// CI hash: 0x13e2390 ?_Change_array@?$vector@UTextPair13e2390@@V?$HookAllocator1281c90@UTextPair13e2390@@@@@std@@AEAAXQEAUTextPair13e2390@@_K1@Z
// Adapted bodies: none
#include "TextPair13e2390.h"

// Gives back the old block, if there is one, and takes over the new one with its size and capacity.
template void TextPairs13e2390::_Change_array(TextPair13e2390* const, const std::size_t, const std::size_t);
