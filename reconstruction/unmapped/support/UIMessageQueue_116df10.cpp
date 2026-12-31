// Source exposure: mixed (the pinned image and its run-time type information, community declarations, 2013 linker map names and the public Fallout 4 sibling).
// Code origin: the pinned image listing and the merged BSPathEventManager_1211750 destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_2_f4.cpp:164 via BSPathEventManager_1211750.cpp
// Adapted bodies: table traversal after skyrim_shared/pathfinding/BSPathEventManager_1211750.cpp, itself adapted from the cited Fallout 4 sibling (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x116df10 UIMessageQueue_116df10::~UIMessageQueue_116df10
// CI hash: 0x116df10 ??1UIMessageQueue_116df10@@QEAA@XZ
#include "UIMessageQueue_116df10.h"

// Release each named data pool before the message array and the table are destroyed.
UIMessageQueue_116df10::~UIMessageQueue_116df10()
{
    dataPools.ClearEach([](MessageDataPool116df10* a_pool) { delete a_pool; });
}
