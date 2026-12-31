// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x510d90 Chunk_510d90::Chunk_510d90
#include "Chunk_510d90.h"

// Initializes a terrain chunk from a_src at grid coordinates (a_x, a_y), attaching its root node and scanning child land/water nodes.
Chunk_510d90::Chunk_510d90(void* a_owner, Source_510d90* a_src, std::int32_t a_x, std::int32_t a_y)
    : owner(a_owner)
    , land()
    , water()
    , root()
    , unk20(0)
    , unk23(0)
{
    ++g_chunkCount_510d90;

    AutoMemContext context(kChunkContext_510d90);

    Node_510d90* const srcNode = *a_src->nodePtr;
    static const FixedString_510d90 kChunk(g_chunkStr_510d90);
    static const FixedString_510d90 kLand(g_landStr_510d90);
    static const FixedString_510d90 kWater(g_waterStr_510d90);

    if (srcNode->AsNode()) {
        root = *a_src->nodePtr;
        g_sceneGraph_510d90->Attach(root.get(), 0);
        root->SetTranslate(Vec3_510d90(static_cast<float>(a_x << 12), static_cast<float>(a_y << 12), 0.0f));
        root->unk130 = 1;

        if (root->name == kChunk.data) {
            for (std::uint32_t i = 0; i < root->childCount; ++i) {
                Shape_510d90* const asShape = root->children[i]->AsShape();
                Node_510d90* const asNode = root->children[i]->AsNode2();
                const Object_510d90* const child =
                    asShape ? static_cast<const Object_510d90*>(asShape)
                            : static_cast<const Object_510d90*>(asNode);
                if (child->name == kLand.data) {
                    land = asShape;
                } else if (child->name == kWater.data) {
                    water = asNode;
                }
            }
        }
    }
}
