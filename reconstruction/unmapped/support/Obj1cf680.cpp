// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1cf680 Obj1cf680::Function1cf680
// Adapted bodies: none
// CI hash: 0x1cf680 ?Function1cf680@Obj1cf680@@QEAAPEAVTESFile@@II@Z
#include "Obj1cf680.h"

// Open one copy per key. Access to the map must be serialized by the caller.
// The parent chain must terminate. The original assumes successful allocations
// and keeps the copy even if resolving masters or opening the file fails.
TESFile* Obj1cf680::Function1cf680(unsigned key, unsigned cacheSize)
{
    TESFile* copy = nullptr;
    if (threadSafeFileMap) {
        static_cast<Map1cf680*>(threadSafeFileMap)->GetAt(key, copy);
    }
    if (!copy) {
        AutoMemContext context(100);
        copy = new TESFile(this, cacheSize);
        if (recordFlags & 1) {
            copy->recordFlags |= 1;
        } else {
            copy->recordFlags &= ~1u;
        }
        const auto index = compileIndex;
        copy->header.nextFormID = (copy->header.nextFormID & 0x00ffffff) | (static_cast<unsigned>(index) << 24);
        copy->compileIndex = index;
        copy->smallFileCompileIndex = smallFileCompileIndex;
        ResolveMasters(copy, &g_data219ded8->files, false);
        TESFile* parent = this;
        while (parent->threadSafeParent) {
            parent = parent->threadSafeParent;
        }
        copy->threadSafeParent = parent;
        copy->OpenInternal(copy->path, copy->fileName, 0, false);
        if (!threadSafeFileMap) {
            threadSafeFileMap = new Map1cf680;
        }
        static_cast<Map1cf680*>(threadSafeFileMap)->SetAt(key, copy);
        copy->interiorCellOffsetData = interiorCellOffsetData;
    }
    return copy;
}
