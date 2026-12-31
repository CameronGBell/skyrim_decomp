// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; the Fallout 4 sibling, community declarations and run-time type information through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe9260 AnimationFileManagerSingleton_be9260::Functionbe9260
// Adapted bodies: none in this file; the array helpers of the header are stated there
#include "AnimationFileManagerSingleton_be9260.h"

// Gives up one use of a loaded animation file and drops the file after its last use. Tells whether the file was there.
bool AnimationFileManagerSingleton_be9260::Functionbe9260(const AnimationFileManagerSingleton_be87d0::AnimationFileInfo& a_info)
{
    const std::uint32_t index = loadedAnimations.FindFile(a_info);
    if (index != LoadedAnimationArray::kNotFound) {
        --loadedAnimations[index].counter;
        if (loadedAnimations[index].counter == 0) {
            loadedAnimations.RemoveFast(index, 1);
        }
    }
    return index != LoadedAnimationArray::kNotFound;
}
