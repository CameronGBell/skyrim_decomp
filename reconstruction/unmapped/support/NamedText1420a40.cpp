// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// Code origin: original; an explicit instantiation of one member of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// 0x1420a40 std::vector<NamedText1420a40, HookAllocator1281c90<NamedText1420a40>>::_Change_array
// CI hash: 0x1420a40 ?_Change_array@?$vector@UNamedText1420a40@@V?$HookAllocator1281c90@UNamedText1420a40@@@@@std@@AEAAXQEAUNamedText1420a40@@_K1@Z
// Adapted bodies: none
#include "NamedText1420a40.h"

// Gives back the old block, if there is one, and takes over the new one with its size and capacity.
template void NamedTexts1420a40::_Change_array(NamedText1420a40* const, const std::size_t, const std::size_t);
