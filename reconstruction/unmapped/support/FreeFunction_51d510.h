// Source exposure: mixed (the pinned image listing; the sibling through the merged twin).
// Code origin: the destroy-and-clear body is that of the merged twin at 0x5105f0, skyrim_shared/world/BGSTerrainChunk_5105f0.cpp, with another element type
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/Shared/DistantTerrain/BGSTerrainChunk.cpp:110
// Destroy51d510, a_element: SIBLING(fo4-private@1b765c70, author-permission); the twin's BGSBtrDB::DBTraits::Destroy, whose class does not apply here
// Element51cf40, Block51cf40, block: GUESS(low) STANDIN; the element size comes from the sized delete, its destructor is at 0x51cf40 and frees the block
#pragma once

struct Block51cf40;

class Element51cf40
{
public:
    ~Element51cf40();  // external: 0x51cf40

    Block51cf40* block;  // 00
};
static_assert(sizeof(Element51cf40) == 0x8, "Element51cf40 size");

void Destroy51d510(Element51cf40*& a_element);  // compared: 0x51d510
