// Source exposure: mixed (the pinned image listing; included bscore/AutoMemContext.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; memory context and allocator from included bscore headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4292a0 Function4292a0
// Adapted bodies: none in this file; bscore/AutoMemContext.h names the sibling source of AutoMemContext.
#include "FreeFunction_4292a0.h"

// Opens a FaceGen binary file under memory context 0x51 and allocates and reads a FaceGenEntry_4292a0 on success.
FaceGenEntry_4292a0* Function4292a0(void* a_arg1, const char* a_path, void* a_arg3)
{
    AutoMemContext memCtx(0x51u);
    FaceGenEntry_4292a0* result = nullptr;
    BSResourceFaceGenBinaryFile_4292a0 file(a_arg3);
    if (file.Open(std::string(a_path), a_arg1)) {
        result = new FaceGenEntry_4292a0(file);
    }
    return result;
}
