// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef6a10 BSDismemberSkinInstance::sub_140C6BA90
// Adapted bodies: none
#include "BSDismemberSkinInstance_ef6a10.h"

// Remaps the skin root and bone pointer array through the clone map into the destination instance.
void BSDismemberSkinInstance::sub_140C6BA90(BSDismemberSkinInstance* a_dst, const SkinCloneMap* a_map)
{
    void* mappedRoot;
    a_dst->root20 = a_map->GetAt(root20, mappedRoot) ? mappedRoot : root20;

    const std::uint32_t count = skinData10->boneCount58;
    a_dst->bones28 = ReserveSkinBuffer(static_cast<std::size_t>(count) * sizeof(void*));
    for (std::uint32_t i = 0u; i < count; ++i) {
        void* mappedBone;
        a_dst->bones28[i] = a_map->GetAt(bones28[i], mappedBone) ? mappedBone : bones28[i];
    }

    FinishSkinClone(a_dst);
}
