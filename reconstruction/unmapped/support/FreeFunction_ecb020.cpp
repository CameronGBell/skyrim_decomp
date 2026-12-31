// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xecb020 SeekResource_ecb020
// Adapted bodies: none
#include "FreeFunction_ecb020.h"

// Tells whether two resource keys name the same file in the same folder.
inline bool EqualKeys_ecb020(const BSResource::ID& left, const BSResource::ID& right)
{
    if (left.dir != right.dir) {
        return false;
    }
    const auto fileKey = left.GetFileKey();
    const auto otherKey = right.GetFileKey();
    return fileKey == otherKey;
}

// Records the search path through the resource tree and reports an exact leaf match.
bool SeekResource_ecb020(const ResourceTree_ecb020* tree, ResourcePath_ecb020* path, const BSResource::ID& key)
{
    bool found = false;
    std::uint32_t level = 0;
    if (path->levels[0].page != tree->root.page) {
        path->levels[0].page = tree->root.page;
        path->levels[0].address = tree->root.address;
    }
    do {
        auto* leaf = path->levels[level].page;
        // The flag in the count tells the two kinds of page apart.
        auto* branch = (leaf->count & ResourcePages_ecb020::kLeafFlag) ?
            nullptr : reinterpret_cast<ResourcePages_ecb020::InteriorNode*>(leaf);
        std::uint32_t middle;
        if (branch) {
            std::uint32_t first = 0;
            std::uint32_t last = branch->count;
            const auto* keys = branch->keys;
            while (first < last) {
                middle = (first + last) / 2;
                const auto& pivot = keys[middle];
                if (EqualKeys_ecb020(key, pivot)) {
                    last = middle;
                    break;
                }
                if (Less_ed4040(key, pivot)) {
                    last = middle;
                } else {
                    first = middle + 1;
                }
            }
            path->indices[level++] = last;
            if (path->levels[level].address != branch->pages[last]) {
                path->levels[level].page = reinterpret_cast<ResourcePages_ecb020::LeafNode*>(branch->pages[last]);
                path->levels[level].address = branch->pages[last];
            }
        } else {
            const auto count = ResourcePages_ecb020::QActiveCount(leaf);
            std::uint32_t first = 0;
            auto last = count;
            while (first < last) {
                middle = (first + last) / 2;
                if (LessEqual_ed4080(key, leaf->entries[middle].GetKey())) {
                    last = middle;
                } else {
                    first = middle + 1;
                }
            }
            path->indices[level] = last;
            found = last < count && EqualKeys_ecb020(leaf->entries[last].GetKey(), key);
            ++level;
        }
    } while (level < tree->height);
    path->depth = level;
    return found;
}
