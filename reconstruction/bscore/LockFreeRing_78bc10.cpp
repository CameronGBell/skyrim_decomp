// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the two bodies follow the matched 0xfeee50 and 0xfeef70 (reconstruction/gamebryo/nimain/CullQueue_feee50.cpp and CullQueue_feef70.cpp), made a template.
// SPDX-License-Identifier: CC0-1.0
// 0x78bc10 LockFreeRing<Entry78bc10,2048>::Push
// CI hash: 0x78bc10 ?Push@?$LockFreeRing@UEntry78bc10@@$0IAA@@@QEAAXPEAUEntry78bc10@@@Z
// 0x78c090 LockFreeRing<Entry78bc10,2048>::Pop
// CI hash: 0x78c090 ?Pop@?$LockFreeRing@UEntry78bc10@@$0IAA@@@QEAAPEAUEntry78bc10@@XZ
// 0x1555e30 LockFreeRing<Entry1555e30,16384>::Push
// CI hash: 0x1555e30 ?Push@?$LockFreeRing@UEntry1555e30@@$0EAAA@@@QEAAXPEAUEntry1555e30@@@Z
// 0x1555f00 LockFreeRing<Entry1555e30,16384>::Pop
// CI hash: 0x1555f00 ?Pop@?$LockFreeRing@UEntry1555e30@@$0EAAA@@@QEAAPEAUEntry1555e30@@XZ
// 0x1596860 LockFreeRing<Entry1596860,2048>::Push
// CI hash: 0x1596860 ?Push@?$LockFreeRing@UEntry1596860@@$0IAA@@@QEAAXPEAUEntry1596860@@@Z
// 0x1596970 LockFreeRing<Entry1596860,2048>::Pop
// CI hash: 0x1596970 ?Pop@?$LockFreeRing@UEntry1596860@@$0IAA@@@QEAAPEAUEntry1596860@@XZ
// Adapted bodies: none.
#include "LockFreeRing_78bc10.h"

// The three rings whose two functions the image keeps out of line; the bodies are in the template.
template class LockFreeRing<Entry78bc10, 2048>;
template class LockFreeRing<Entry1555e30, 16384>;
template class LockFreeRing<Entry1596860, 2048>;
