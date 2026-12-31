// Source exposure: mixed (pinned image, community declarations and FNV sibling code through the project script units).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: pinned image with list operations from bsscript/Script_346630.h and ScriptCompileLines_347730.cpp (MIT).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x347070 CompileData347070::~CompileData347070
// CI hash: 0x347070 ??1CompileData347070@@QEAA@XZ
// Adapted bodies: Pop from Script_346630.h and Clear347070 from ScriptCompileLines_347730.cpp (MIT), loop after momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:390 (CC0-1.0).
#include "CompileData347070.h"

// Free the owned records before their lists and release the compilation buffer.
CompileData347070::~CompileData347070()
{
    Clear347070(&lines);
    Clear347070(&references);
    Clear347070(&variables);
    char* data = buffer;
    MemoryManager::Instance().Deallocate(data, false);
}
