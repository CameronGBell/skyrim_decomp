// Source exposure: mixed (CrashLogger PDB names, sibling names and community declarations, all through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ad4b0 TESObjectLAND::LoadLand
// Adapted bodies: none
#include "TESObjectLAND_2ad4b0.h"

// Makes sure that the land has its data, which it reads from the file the first time, and builds the land when asked to.
// Returns false only when the file could not be read.
// NOTE: the flag that the class calls kLoading is set here once the data have been read, and then stands for that.
bool TESObjectLAND::LoadLand(bool a_build3D, bool a_arg2)
{
    AutoMemContext context(kLandMemoryContext);
    if (g_flag219e5f6) {
        a_build3D = false;
    }
    if (data.flags & kLoading) {
        if (!loadedData->mesh[0] && a_build3D) {
            BuildLand3D(a_arg2);
        }
        return true;
    }
    if (!HasDataToLoad()) {
        AllocateLoadedData();
        if (a_build3D) {
            BuildLand3D(a_arg2);
        }
        return true;
    }
    AllocateLoadedData();
    const bool result = ReadLandDataFromFile();
    data.flags |= kLoading;
    if (a_build3D) {
        BuildLand3D(a_arg2);
    }
    return result;
}
