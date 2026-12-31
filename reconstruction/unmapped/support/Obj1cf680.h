// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj1cf680, Function1cf680, Map1cf680, Handler1cf680: GUESS(low) STANDIN
// ResolveMasters, g_data219ded8, files, cacheSize, key, index, copy, parent, context, size: GUESS(low)
// TESFile, FileList_1c9b20, NiTPointerMap, AutoMemContext and MemoryManager: labelled in shared headers
#pragma once
#include "skyrim_shared/forms/TESFile_1c9b20.h"
#include "bssystem/NiStream_ee3980.h"
#include "bscore/AutoMemContext.h"

struct Handler1cf680
{
    char unk00[0xD60];
    FileList_1c9b20<TESFile> files;
};
extern Handler1cf680* g_data219ded8;
void ResolveMasters(TESFile*, FileList_1c9b20<TESFile>*, bool);  // callee at 0x1cbaf0

// Only the map object uses the engine heap. NiTPointerMap owns its bucket array.
struct Map1cf680 : NiTPointerMap<unsigned, TESFile*>
{
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }
};
static_assert(sizeof(Map1cf680) == 0x20, "thread file map");

struct Obj1cf680 : TESFile
{
    TESFile* Function1cf680(unsigned key, unsigned cacheSize);
};
