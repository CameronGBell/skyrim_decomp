// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling sources; solved units of this project; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; the scene graph declarations follow the merged gamebryo/nimain/NiObject_eeae90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407b0000_0_f4.cpp:362
// Adapted bodies: BGSDistantTreeBlock::Attach and GetTreeType from the sibling cited above, BSGeometry::SetShaderProperty from the one below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_8_o2.cpp:237 (BSGeometry::SetShaderProperty)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140192910.cpp:385 resembles BSMultiStreamInstanceTriShape::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407b0000_0_f4.cpp:240 (BSDistantTreeShaderProperty::operator new)
// BGSDistantTreeBlock::Attach, TreeType, GetTreeType, SetupInstanceVB, AllocateStaticData, apWorld, TreeType::modelBound, SetShaderProperty: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSDistantTreeBlock, TreeGroup, geometry, instances, num, shaderPropertyUpToDate, treeType, InstanceData, treeGroups, node, doneLoading, attached, allVisible, BGSTerrainNode, BGSTerrainManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace, BSResourceNiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// NiObject, NiObjectNET, NiAVObject, NiNode, BSGeometry, BSTriShape, NiProperty, NiShadeProperty, BSShaderProperty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first four with their members and virtual functions as in the merged gamebryo/nimain/NiObject_eeae90.h, labelled there
// GetRTTI, AsNode, AsSwitchNode, AsFadeNode, AsMultiBoundNode, AsGeometry, AsTriStrips, AsTriShape, AsSegmentedTriShape, AsSubIndexTriShape, AsDynamicTriShape, AsNiGeometry, AsNiTriBasedGeom, AsNiTriShape, AsParticlesGeom, AsLinesGeom, AsBhkNiCollisionObject, AsBhkBlendCollisionObject, AsBhkAttachmentCollisionObject, AsBhkRigidBody, AsBhkLimitedHingeConstraint, CreateClone, LoadBinary, LinkObject, RegisterStreamables, SaveBinary, IsEqual, ProcessClone, PostLinkObject, StreamCanSkip, GetStreamableRTTI, GetBlockAllocationSize, GetGroup, SetGroup, AsNiControllerManager, UpdateControllers, PerformOp, AttachProperty, SetMaterialNeedsUpdate, SetDefaultMaterialNeedsUpdateFlag, GetObjectByName, SetSelectiveUpdateFlags, UpdateDownwardPass, UpdateSelectedDownwardPass, UpdateRigidDownwardPass, UpdateWorldBound, UpdateWorldData, UpdateTransformAndBounds, PreAttachUpdate, PostAttachUpdate, OnVisible, AttachChild, InsertChildAt, DetachChild1, DetachChild2, DetachChildAt1, DetachChildAt2, SetAt1, SetAt2, UpdateUpwardPass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged gamebryo/nimain/NiObject_eeae90.h
// a_cloning, a_stream, a_object, a_group, a_data, a_func, a_property, a_needsUpdate, a_flag, a_name, a_selectiveUpdate, a_selectiveUpdateTransforms, a_rigid, a_arg2, a_parent, a_process, a_child, a_firstAvail, a_idx, a_childOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET::name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, flags02, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the pointer types are simplified, and the child array is written out
// childrenCapacity, childrenFreeIdx, childrenSize, childrenGrowthSize: GUESS(low); after the members of the community array class
// EShaderPropertyFlag8, kTwoSided, SetFlags, a_flag, a_set, SetupGeometry, skinInstance, NiSkinInstance, rendererData, vertexDesc, BSGeometry::type, triangleCount, vertexCount, NiProperty::GetType, NiProperty::Update, a_time, a_geometry, modelBound, properties, States, kProperty, kEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInstanceTriShape: STANDIN EXE_RTTI
// BSMultiStreamInstanceTriShape, BSDistantTreeShaderProperty: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the constructors as in the merged unmapped/support/BSMultiStreamInstanceTriShape_fe2410.h and BSDistantTreeShaderProperty_1558a80.h
// InstanceGroup, instanceGroups, meshTriCount, maxInstancesPerGroup, renderDistance, groupAlloc, instanceCount, instanceSize, activeGroupCount: CRASHLOGGER_PDB(59818@2026.10.24)
// cellX, cellY, manager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_cellLength18215d4: GUESS(low); as in the merged skyrim_shared/world/BGSTerrainManager_516750.h
// a_instances, a_size, alpha, lastRenderPassState, flags, RenderPassArray, head, renderPassList, debugRenderPassList, fadeNode, effectData, lightData, material, BSRenderPass, BSEffectShaderData, BSShaderPropertyLightData, BSShaderMaterial: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function50b8b0, a_stream, a_source, a_treeGroup, a_index, shape, kMemoryContext, kInstances, g_treeTypes31f4e10, g_treeLODAlphaProperty31f4e08, g_treeLODNode3203520, treesChanged, unkNN: GUESS(low); NN is the offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_3ac6e0.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPoint3_7fe600.h"
#include "gamebryo/nimain/NiPointer.h"

class BSDynamicTriShape;
class BSEffectShaderData;
class BSFadeNode;
class BSFixedString;
class BSGeometry;
class BSLines;
class BSMultiBoundNode;
class BSRenderPass;
class BSResourceNiBinaryStream;
class BSSegmentedTriShape;
class BSShaderMaterial;
class BSShaderPropertyLightData;
class BSSubIndexTriShape;
class BSTriShape;
class NiAVObject;
class NiAlphaProperty;
class NiCloningProcess;
class NiControllerManager;
class NiCullingProcess;
class NiGeometry;
class NiNode;
class NiObjectGroup;
class NiParticles;
class NiRTTI;
class NiSkinInstance;
class NiStream;
class NiSwitchNode;
class NiTriBasedGeom;
class NiTriShape;
class NiTriStrips;
struct NiUpdateData;
class PerformOpFunc;
class TESWorldSpace;
class bhkAttachmentCollisionObject;
class bhkBlendCollisionObject;
class bhkLimitedHingeConstraint;
class bhkNiCollisionObject;
class bhkRigidBody;

class NiObject : public NiRefObject
{
public:
    ~NiObject() override;  // 00
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode* AsNode();  // 03
    virtual NiSwitchNode* AsSwitchNode();  // 04
    virtual BSFadeNode* AsFadeNode();  // 05
    virtual BSMultiBoundNode* AsMultiBoundNode();  // 06
    virtual BSGeometry* AsGeometry();  // 07
    virtual NiTriStrips* AsTriStrips();  // 08
    virtual BSTriShape* AsTriShape();  // 09
    virtual BSSegmentedTriShape* AsSegmentedTriShape();  // 0A
    virtual BSSubIndexTriShape* AsSubIndexTriShape();  // 0B
    virtual BSDynamicTriShape* AsDynamicTriShape();  // 0C
    virtual NiGeometry* AsNiGeometry();  // 0D
    virtual NiTriBasedGeom* AsNiTriBasedGeom();  // 0E
    virtual NiTriShape* AsNiTriShape();  // 0F
    virtual NiParticles* AsParticlesGeom();  // 10
    virtual BSLines* AsLinesGeom();  // 11
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject();  // 12
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject();  // 13
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject();  // 14
    virtual bhkRigidBody* AsBhkRigidBody();  // 15
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint();  // 16
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);  // 17
    virtual void LoadBinary(NiStream& a_stream);  // 18
    virtual void LinkObject(NiStream& a_stream);  // 19
    virtual bool RegisterStreamables(NiStream& a_stream);  // 1A
    virtual void SaveBinary(NiStream& a_stream);  // 1B
    virtual bool IsEqual(NiObject* a_object);  // 1C
    virtual void ProcessClone(NiCloningProcess& a_cloning);  // 1D
    virtual void PostLinkObject(NiStream& a_stream);  // 1E
    virtual bool StreamCanSkip();  // 1F
    virtual const NiRTTI* GetStreamableRTTI() const;  // 20
    virtual std::uint32_t GetBlockAllocationSize() const;  // 21
    virtual NiObjectGroup* GetGroup() const;  // 22
    virtual void SetGroup(NiObjectGroup* a_group);  // 23
    virtual NiControllerManager* AsNiControllerManager();  // 24
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiExtraData;

class NiObjectNET : public NiObject
{
public:
    NiObjectNET();  // callee at 0xeeb940

    const char*   name;           // 10
    void*         controllers;    // 18
    NiExtraData** extra;          // 20
    std::uint16_t extraDataSize;  // 28
    std::uint16_t maxSize;        // 2A
    std::uint32_t unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiAVObject : public NiObjectNET
{
public:
    virtual void UpdateControllers(NiUpdateData& a_data);  // 25
    virtual void PerformOp(PerformOpFunc& a_func);  // 26
    virtual void AttachProperty(NiAlphaProperty* a_property);  // 27
    virtual void SetMaterialNeedsUpdate(bool a_needsUpdate);  // 28
    virtual void SetDefaultMaterialNeedsUpdateFlag(bool a_flag);  // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A
    virtual void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid);  // 2B
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2C
    virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2D
    virtual void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2E
    virtual void UpdateWorldBound();  // 2F
    virtual void UpdateWorldData(NiUpdateData* a_data);  // 30
    virtual void UpdateTransformAndBounds(NiUpdateData& a_data);  // 31
    virtual void PreAttachUpdate(NiNode* a_parent, NiUpdateData& a_data);  // 32
    virtual void PostAttachUpdate();  // 33
    virtual void OnVisible(NiCullingProcess& a_process);  // 34

    NiNode*       parent;                   // 030
    std::uint32_t parentIndex;              // 038
    std::uint32_t unk03C;                   // 03C
    void*         collisionObject;          // 040
    NiTransform   local;                    // 048
    NiTransform   world;                    // 07C
    NiTransform   previousWorld;            // 0B0
    NiBound       worldBound;               // 0E4
    std::uint32_t flags;                    // 0F4
    void*         userData;                 // 0F8
    float         fadeAmount;               // 100
    std::uint32_t lastUpdatedFrameCounter;  // 104
    std::uint8_t  unk108;                   // 108
    std::uint8_t  flags02;                  // 109
    std::uint16_t unk10A;                   // 10A
    std::uint32_t unk10C;                   // 10C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35
    virtual void InsertChildAt(std::uint32_t a_idx, NiAVObject* a_child);  // 36
    virtual void DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 37
    virtual void DetachChild2(NiAVObject* a_child);  // 38
    virtual void DetachChildAt1(std::uint32_t a_idx, NiPointer<NiAVObject>& a_childOut);  // 39
    virtual void DetachChildAt2(std::uint32_t a_idx);  // 3A
    virtual void SetAt1(std::uint32_t a_idx, NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 3B
    virtual void SetAt2(std::uint32_t a_idx, NiAVObject* a_child);  // 3C
    virtual void UpdateUpwardPass(NiUpdateData& a_data);  // 3D

    std::uint64_t unk110;              // 110, table of the child array
    NiAVObject**  children;            // 118
    std::uint16_t childrenCapacity;    // 120
    std::uint16_t childrenFreeIdx;     // 122, one past the last used place
    std::uint16_t childrenSize;        // 124
    std::uint16_t childrenGrowthSize;  // 126
};
static_assert(offsetof(NiNode, childrenFreeIdx) == 0x122, "NiNode::childrenFreeIdx offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class NiProperty : public NiObjectNET
{
public:
    virtual std::int32_t GetType() const;       // 25
    virtual void         Update(float a_time);  // 26
};

class NiShadeProperty : public NiProperty
{
public:
    virtual bool SetupGeometry(BSGeometry* a_geometry);  // 27
};

class BSShaderProperty : public NiShadeProperty
{
public:
    enum class EShaderPropertyFlag8 : std::uint32_t
    {
        kTwoSided = 36
    };

    struct RenderPassArray
    {
        BSRenderPass* head;  // 00
    };

    void SetFlags(EShaderPropertyFlag8 a_flag, bool a_set);  // callee at 0x14e7ef0

    float                      alpha;                // 30
    std::int32_t               lastRenderPassState;  // 34
    std::uint64_t              flags;                // 38
    RenderPassArray            renderPassList;       // 40
    std::uint64_t              unk48;                // 48
    RenderPassArray            debugRenderPassList;  // 50
    std::uint64_t              unk58;                // 58
    BSFadeNode*                fadeNode;             // 60
    BSEffectShaderData*        effectData;           // 68
    BSShaderPropertyLightData* lightData;            // 70
    BSShaderMaterial*          material;             // 78
    std::uint64_t              unk80;                // 80
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

// Draws the distant trees.
class BSDistantTreeShaderProperty : public BSShaderProperty
{
public:
    // Properties live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSDistantTreeShaderProperty();  // callee at 0x1558a80

    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
};
static_assert(sizeof(BSDistantTreeShaderProperty) == 0xB0, "BSDistantTreeShaderProperty size");

// Something with a shape that is drawn. Partial view: its slots are left out.
class BSGeometry : public NiAVObject
{
public:
    // The places in the property list.
    struct States
    {
        enum State
        {
            kProperty,
            kEffect,
            kTotal
        };
    };

    // Sets the property that says how the shape is drawn; null leaves the shape without one. The separate copy is at 0x226a00.
    void SetShaderProperty(BSShaderProperty* a_property)
    {
        if (a_property) {
            a_property->SetupGeometry(this);
        }
        properties[States::kEffect] = a_property;
    }

    NiBound               modelBound;                  // 110
    NiPointer<NiProperty> properties[States::kTotal];  // 120
    NiSkinInstance*       skinInstance;                // 130
    void*                 rendererData;                // 138
    void*                 unk140;                      // 140
    std::uint64_t         vertexDesc;                  // 148
    std::uint8_t          type;                        // 150
};
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");
static_assert(offsetof(BSGeometry, properties) == 0x120, "BSGeometry::properties offset");

// Partial view: its slots are left out.
class BSTriShape : public BSGeometry
{
public:
    std::uint16_t triangleCount;  // 158
    std::uint16_t vertexCount;    // 15A
};
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

// Partial view: its slots are left out, members it has none.
class BSInstanceTriShape : public BSTriShape
{
};

// Draws one shape at many places.
class BSMultiStreamInstanceTriShape : public BSInstanceTriShape
{
public:
    struct InstanceGroup;

    // Shapes live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSMultiStreamInstanceTriShape(BSTriShape* a_source, std::uint32_t a_instances);  // callee at 0xfe2410

    BSTArray<InstanceGroup*> instanceGroups;        // 160
    std::uint32_t            meshTriCount;          // 178
    std::uint32_t            maxInstancesPerGroup;  // 17C
    float                    renderDistance;        // 180
    std::uint32_t            unk184;                // 184
    void*                    groupAlloc;            // 188
    std::uint32_t            instanceCount;         // 190
    std::uint32_t            instanceSize;          // 194
    std::uint32_t            activeGroupCount;      // 198
};
static_assert(sizeof(BSMultiStreamInstanceTriShape) == 0x1A0, "BSMultiStreamInstanceTriShape size");

class BGSTerrainManager
{
public:
    std::uint8_t unk00[0xCC];   // 00
    bool         treesChanged;  // CC
};
static_assert(offsetof(BGSTerrainManager, treesChanged) == 0xCC, "treesChanged offset");

class BGSTerrainNode
{
public:
    BGSTerrainManager* manager;     // 00
    std::uint64_t      unk08[0x8];  // 08
    std::int16_t       cellX;       // 48
    std::int16_t       cellY;       // 4A
};
static_assert(offsetof(BGSTerrainNode, cellX) == 0x48, "cellX offset");

// The distant trees of one square of the landscape.
class BGSDistantTreeBlock
{
public:
    static constexpr std::uint32_t kMemoryContext = 0x57;
    static constexpr std::uint32_t kInstances = 225;  // guess: how many trees one shape draws at once

    struct InstanceData;

    // The trees of one kind in a block.
    struct TreeGroup
    {
        NiPointer<BSMultiStreamInstanceTriShape> geometry;                // 00
        BSTArray<InstanceData>                   instances;               // 08
        std::uint32_t                            num;                     // 20
        bool                                     shaderPropertyUpToDate;  // 24
        std::uint8_t                             treeType;                // 25
    };
    static_assert(offsetof(TreeGroup, treeType) == 0x25, "TreeGroup::treeType offset");

    // What the distant trees of one kind have in common.
    struct TreeType
    {
        std::uint32_t         unk00[4];    // 00
        NiBound               modelBound;  // 10
        NiPointer<BSTriShape> shape;       // 20
    };
    static_assert(sizeof(TreeType) == 0x28, "TreeType size");

    void Attach();  // compared: 0x50b2b0

    void SetupInstanceVB(TreeGroup& a_treeGroup);  // callee at 0x50c6d0

    // Loads what the distant trees of a world share.
    static void AllocateStaticData(TESWorldSpace* apWorld);  // compared: 0x50c100

    static void Function50b8b0(BSResourceNiBinaryStream& a_stream);  // callee at 0x50b8b0, reads the kinds of trees

    // The type with this number, or the first one when there is no such type.
    static const TreeType& GetTreeType(std::uint32_t a_index);

    BSTArray<TreeGroup*> treeGroups;   // 00
    std::uint64_t        unk18[0xC];   // 18
    BGSTerrainNode*      node;         // 78
    bool                 doneLoading;  // 80
    bool                 attached;     // 81
    bool                 allVisible;   // 82
};
static_assert(sizeof(BGSDistantTreeBlock) == 0x88, "BGSDistantTreeBlock size");

extern BSTArray<BGSDistantTreeBlock::TreeType> g_treeTypes31f4e10;              // rva: 0x31f4e10
extern NiPointer<NiAlphaProperty>              g_treeLODAlphaProperty31f4e08;  // rva: 0x31f4e08
extern NiPointer<NiNode>                       g_treeLODNode3203520;           // rva: 0x3203520
extern const float                             g_cellLength18215d4;            // rva: 0x18215d4

inline const BGSDistantTreeBlock::TreeType& BGSDistantTreeBlock::GetTreeType(std::uint32_t a_index)
{
    if (a_index >= g_treeTypes31f4e10.QSize()) {
        return g_treeTypes31f4e10[0];
    }
    return g_treeTypes31f4e10[a_index];
}
