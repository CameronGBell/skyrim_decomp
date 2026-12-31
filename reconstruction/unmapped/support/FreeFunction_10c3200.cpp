// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, run-time type information, community declarations, CrashLogger names, sibling sources and sibling symbol names through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10c3200 CopyPoseByName
// Adapted bodies: none.
#include "FreeFunction_10c3200.h"

// Copy the selected pose to the bones that have matching names.
void CopyPoseByName(const bhkPoseArray& a_poses, hkQsTransform* a_output, const hkaSkeleton& a_skeleton, std::uint32_t a_pose)
{
    const int count = a_skeleton.bones._size;
    for (int i = 0; i < count; ++i) {
        // The low bit tags the name pointer.
        auto name = reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(a_skeleton.bones[i].name._data) & ~std::uintptr_t(1));
        bool found = false;
        std::uint32_t j = 0;
        while (j < a_poses.unk10 && !found) {
            auto names = static_cast<const char* const*>(a_poses.unk18);
            if (std::strcmp(name, names[j]) == 0) {
                found = true;
            }
            ++j;
        }
        if (found) {
            auto poses = static_cast<const BSTArray<hkQsTransform, BSTArrayHeapAllocator>**>(a_poses.unk28);
            a_output[i] = poses[a_pose]->QItems()[j - 1];
        }
    }
}
