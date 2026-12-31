// Source exposure: mixed (the pinned image listing and RTTI, merged pathfinding units, CrashLogger PDB names, community declarations and sibling symbol names through the included headers).
// Code origin: factory instance from AutoRegisterPathBuilderFactory_4fa260.h, builder follows BSPathBuilder_1204570.cpp and BSPathBuilder_1204600.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: Build follows PathBuilderPathingRequest in AutoRegisterPathBuilderFactory_4fa260.h and the constructor follows BSPathBuilder_1204570.cpp (project, CC0-1.0).
// 0x1204210 AutoRegisterPathBuilderFactory<BSPathingRequest,PathBuilderBSPathingRequest>::Slot01
// CI hash: 0x1204210 ?Slot01@?$AutoRegisterPathBuilderFactory@VBSPathingRequest@@VPathBuilderBSPathingRequest@@@@UEAA_NAEBV?$PathingPointer@VBSPathingRequest@@@@V?$PathingPointer@VBSPathingSolution@@@@@Z
#include "AutoRegisterPathBuilderFactory_1204210.h"

// Dispatch a base pathing request through its registered builder.
template bool AutoRegisterPathBuilderFactory<BSPathingRequest,PathBuilderBSPathingRequest>::Slot01(
    const PathingPointer<BSPathingRequest>&, PathingPointer<BSPathingSolution>);
