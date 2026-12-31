// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbAssetLoader_b2c290.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb15e0 BSSynchronizedClipGenerator::MapBones
// CI hash: 0xbb15e0 ?MapBones@BSSynchronizedClipGenerator@@QEAAXPEBVBoneNames@@@Z
// Adapted bodies: none.
#include "BSSynchronizedClipGenerator_bb15e0.h"

// Maps every bone with the prefix to the bone of the same name without it; the root bone maps to itself.
void BSSynchronizedClipGenerator::MapBones(const BoneNames* a_bones)
{
    IndexMap* map = new IndexMap();
    const char* name = g_defaultPrefix;
    boneMap = map;
    if (prefix) {
        name = prefix;
    }
    const std::int32_t prefixLength = hkString::strLen(name);
    for (std::int32_t i = 0; i < a_bones->names._size; i++) {
        const char*        boneName = GetText(a_bones->names._data[i]);
        const std::int32_t length = hkString::strLen(boneName);
        std::int32_t       found = -1;
        if (hkString::strCmp(g_rootName, boneName) == 0) {
            found = i;
        } else if (length > prefixLength && hkString::strNcmp(name, boneName, prefixLength) == 0) {
            const char* plainName = boneName + prefixLength;
            for (std::int32_t j = 0; j < a_bones->names._size && found == -1; j++) {
                if (hkString::strCmp(plainName, GetText(a_bones->names._data[j])) == 0) {
                    found = j;
                }
            }
        }
        if (found != -1) {
            boneMap->Insert(hkContainerHeapAllocator::getAllocator(), i, found);
        }
    }
}
