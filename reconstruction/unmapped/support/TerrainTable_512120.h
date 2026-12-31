// Source exposure: mixed (the pinned image listing; image RTTI; CrashLogger PDB names; community declarations; the sibling parts of the included NiPointer.h, NiTransform_73c5c0.h and BGSTerrainNode_519970.h).
// Code origin: original reconstruction from the pinned image listing; the class and its other walk are in TerrainTable_511fd0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// ChunkCuller512120, CullView512120: GUESS(low); what the walk does with each chunk, and for which view
// NiCamera, world: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view, because the full NiAVObject headers cannot be included beside NiPointer.h
// BSMultiBoundNode, BSMultiBound, multiBound, data, unk10: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views for the same reason, as in the merged Member110Visibility_506700.h, which cannot be included here: its queue header and the one under TerrainTable_511fd0.h both define BGSQueuedTerrainUpdate
// BSMultiBoundShape, BSMBCullResult, kCullUntested, kCullVisible, kCullCulled: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); as in the merged gamebryo/nimain/BSMultiBoundNode_ff2db0.h
// ShadowSceneNode, a_object: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PortalCullContext, TestGeometryVisibility, g_shadowSceneNode: GUESS(low) STANDIN; as in the merged Member110Visibility_506700.h
// cullResult, context, camera, view, unk010, a_box, a_context, a_handle: GUESS(low)
// chunk, position, current, object10, object18: GUESS(low)
// TerrainTable, TerrainHandle511fd0, BGSTerrainChunk, BGSTerrainNode_519970, NiPointer, NiRefObject, NiPoint3, NiTransform: from the included headers, labelled there
#pragma once

#include "../../gamebryo/nimain/NiTransform_73c5c0.h"
#include "BGSTerrainNode_519970.h"
#include "TerrainTable_511fd0.h"

struct PortalCullContext;

// What the last visibility test of a bound found.
enum BSMBCullResult : std::uint32_t
{
    kCullUntested = 0,
    kCullVisible = 1,
    kCullCulled = 2
};

// The shape of a bound with its last visibility result. Partial view.
class BSMultiBoundShape : public NiRefObject
{
public:
    BSMBCullResult cullResult;  // 10
};
static_assert(offsetof(BSMultiBoundShape, cullResult) == 0x10, "BSMultiBoundShape::cullResult offset");

// The bound of a node.
class BSMultiBound : public NiRefObject
{
public:
    std::uint64_t                unk10;  // 10
    NiPointer<BSMultiBoundShape> data;   // 18
};
static_assert(offsetof(BSMultiBound, data) == 0x18, "BSMultiBound::data offset");

// A node with a bound of its own. Partial view.
class BSMultiBoundNode : public NiRefObject
{
public:
    std::uint64_t           unk010[35];  // 010
    NiPointer<BSMultiBound> multiBound;  // 128
};
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "BSMultiBoundNode::multiBound offset");

// The camera, up to its place in the scene. Partial view.
class NiCamera : public NiRefObject
{
public:
    std::uint32_t unk010[27];  // 010
    NiTransform   world;       // 07C
};
static_assert(offsetof(NiCamera, world) == 0x7C, "NiCamera::world offset");

// The scene node that knows the rooms and portals around the viewer.
class ShadowSceneNode
{
public:
    void TestGeometryVisibility(BSMultiBoundNode* a_object, const void* a_box, PortalCullContext* a_context);  // callee at 0x1510c90
};

extern ShadowSceneNode* g_shadowSceneNode;  // data at 0x20d68b0

// The camera whose view the chunks are tested against, and the context of the test.
struct CullView512120
{
    PortalCullContext* context;  // 00
    NiCamera*          camera;   // 08
};

// Tests the two bounded parts of a chunk, or marks them as culled when the view does not reach the chunk's square of land.
struct ChunkCuller512120
{
    // Handles the chunk of one entry.
    void operator()(const TerrainHandle511fd0& a_handle) const
    {
        const CullView512120* const  current = view;
        const NiPoint3               position = current->camera->world.translate;
        const BGSTerrainChunk* const chunk = a_handle.Chunk();
        if (chunk) {
            BSMultiBoundNode* const object18 = chunk->object18;
            BSMultiBoundNode* const object10 = chunk->object10;
            if (chunk->pNode->CheckNodeIntersectsViewFrustum2D()) {
                if (object18) {
                    object18->multiBound->data->cullResult = kCullUntested;
                    g_shadowSceneNode->TestGeometryVisibility(object18, &position, current->context);
                }
                if (object10) {
                    object10->multiBound->data->cullResult = kCullUntested;
                    g_shadowSceneNode->TestGeometryVisibility(object10, &position, current->context);
                }
            } else {
                if (object18) {
                    object18->multiBound->data->cullResult = kCullCulled;
                }
                if (object10) {
                    object10->multiBound->data->cullResult = kCullCulled;
                }
            }
        }
    }

    const CullView512120* view;  // 00
};
