// Source exposure: mixed (the pinned image listing; through bscore/MemoryManager.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h, labelled there
// 0x1c7420 Function1c7420
// CI hash: 0x1c7420 ?Function1c7420@@YAXPEBD0@Z
// Adapted bodies: none
#include "FreeFunction_1c7420.h"

// Loads a plugin file if not already registered, then recursively loads all of its master files.
void Function1c7420(const char* a_fileName, const char* a_directory)
{
    MemScope_1c7420 scope(0x64u);

    char nameBuf[0x104];
    strcpy_s(nameBuf, sizeof(nameBuf), a_fileName);
    _strlwr_s(nameBuf, sizeof(nameBuf));

    TESFile_1c7420* file = g_dataHandler_1c7420->LookupFile(nameBuf);
    if (!file) {
        file = new TESFile_1c7420(a_directory, nameBuf, 0x800u, 0, nullptr);
        file->Open(0u);
        file->Register();
    }

    for (const NameNode_1c7420* node = &file->masterNames440; node != nullptr; node = node->next) {
        if (!node->next && !node->item) {
            break;
        }
        Function1c7420(node->item, a_directory);
    }
}
