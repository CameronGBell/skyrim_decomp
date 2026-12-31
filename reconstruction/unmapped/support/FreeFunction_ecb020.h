// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// ResourcePages_ecb020, PageRef_ecb020, ResourcePath_ecb020, ResourceTree_ecb020: GUESS(low) STANDIN
// Less_ed4040, LessEqual_ed4080: GUESS(low) STANDIN
// EqualKeys_ecb020, left, right, fileKey, otherKey, SeekResource_ecb020, tree, path, key, root, height, page, address, levels, indices, depth, found, level: GUESS(low)
// leaf, branch, first, last, middle, pivot, count, unk00, unk18: GUESS(low)
// BSBTreeFile, PGFSEDL, InteriorNode, LeafNode, Entryeca980, BSResource, ID: from the included header, labelled there
#pragma once

#include "bssystem/PGFSEDL_20f130.h"

using ResourcePages_ecb020 = BSBTreeFile::PGFSEDL<Entryeca980, BSResource::ID, 1024>;
static_assert(sizeof(ResourcePages_ecb020::InteriorNode) == 0x400, "Branch size");
static_assert(sizeof(ResourcePages_ecb020::LeafNode) == 0x400, "Leaf size");
static_assert(offsetof(ResourcePages_ecb020::InteriorNode, keys) == 0, "Branch keys");
static_assert(offsetof(ResourcePages_ecb020::InteriorNode, pages) == 0x258, "Child pages");
static_assert(offsetof(ResourcePages_ecb020::InteriorNode, count) == 0x3FC, "Branch count");
static_assert(offsetof(ResourcePages_ecb020::LeafNode, entries) == 0, "Leaf entries");
static_assert(offsetof(ResourcePages_ecb020::LeafNode, count) == 0x3FC, "Leaf count");

// A page on the way through the tree and its address. LocationStep and LocationCursor in bssystem/EntryDBBase_20bd20.h have the
// layout of the next two types, but that header defines BSResource::ID a second time and cannot be used with the one included here.
struct PageRef_ecb020
{
    ResourcePages_ecb020::LeafNode* page;
    std::uint64_t address;
};
static_assert(offsetof(PageRef_ecb020, page) == 0, "Page pointer");
static_assert(offsetof(PageRef_ecb020, address) == 8, "Page address");
static_assert(sizeof(PageRef_ecb020) == 0x10, "Page reference size");

// The pages passed on the way to a leaf, the place taken in each, and their number.
struct ResourcePath_ecb020
{
    PageRef_ecb020 levels[8];
    std::uint32_t indices[8];
    std::uint32_t depth;
};
static_assert(offsetof(ResourcePath_ecb020, levels) == 0, "Page references");
static_assert(offsetof(ResourcePath_ecb020, indices) == 0x80, "Positions");
static_assert(offsetof(ResourcePath_ecb020, depth) == 0xA0, "Path depth");

// The tree: its root page and its height.
struct ResourceTree_ecb020
{
    std::uint8_t unk00[8];
    PageRef_ecb020 root;
    std::uint8_t unk18[4];
    std::uint32_t height;
};
static_assert(offsetof(ResourceTree_ecb020, root) == 8, "Tree root");
static_assert(offsetof(ResourceTree_ecb020, height) == 0x1C, "Tree height");

bool Less_ed4040(const BSResource::ID&, const BSResource::ID&);  // external: 0xed4040
bool LessEqual_ed4080(const BSResource::ID&, const BSResource::ID&);  // external: 0xed4080
bool SeekResource_ecb020(const ResourceTree_ecb020* tree, ResourcePath_ecb020* path, const BSResource::ID& key);  // compared: 0xecb020
