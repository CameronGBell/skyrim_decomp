// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, with community declarations and CrashLogger PDB names from the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10c3100 HasAllBoneNames
// Adapted bodies: none.
#include "FreeFunction_10c3100.h"

// Check that each bone in the skeleton has a corresponding name in the pose.
bool HasAllBoneNames(const bhkPoseArray& a_pose, const hkaSkeleton& a_skeleton)
{
    bool all = true;
    const int count = a_skeleton.bones._size;
    for (int i = 0; i < count && all; ++i) {
        // The low bit of the skeleton name pointer is a flag.
        const auto taggedName = reinterpret_cast<std::uintptr_t>(a_skeleton.bones._data[i].name._data);
        const char* name = reinterpret_cast<const char*>(taggedName & ~std::uintptr_t(1));
        if (!ContainsBoneName(a_pose, name)) {
            all = false;
        }
    }
    return all;
}
