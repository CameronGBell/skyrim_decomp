// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// Code origin: original; an explicit instantiation of one member of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// 0x13e7760 std::vector<TextPiece13e7760, HookAllocator1281c90<TextPiece13e7760>>::_Change_array
// CI hash: 0x13e7760 ?_Change_array@?$vector@UTextPiece13e7760@@V?$HookAllocator1281c90@UTextPiece13e7760@@@@@std@@AEAAXQEAUTextPiece13e7760@@_K1@Z
// Adapted bodies: none
#include "TextPiece13e7760.h"

// Gives back the old block, if there is one, and takes over the new one with its size and capacity.
template void TextPieces13e7760::_Change_array(TextPiece13e7760* const, const std::size_t, const std::size_t);
