// Source exposure: mixed (the pinned image listing; community declarations; the shared memory context and list headers; the Fallout 3 sibling, opened by the author of the published draft).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// Draft: published near miss drafts/sse-steam-1-7-104/2d9280.cpp of this project, finished here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2d9280 TESObjectCELL::Function2d9280
// Adapted bodies: none
#include "TESObjectCELL_2d9280.h"

// Drops the handle from the loaded cell's two handle arrays and its handle list, under the cell memory context.
void TESObjectCELL::Function2d9280(const HandleValue& handle)
{
    AutoMemContext context(kCellMemoryContext);
    if (loadedData) {
        loadedData->handleArray40.EraseHandle2dc220(handle);
        loadedData->handleList.Remove(handle);
        loadedData->handleArray58.EraseHandle2dc220(handle);
    }
}
