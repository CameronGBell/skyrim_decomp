// Source exposure: binary-analysis
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function698490, Function2163f0, NiAVObject_698490, NiNode_698490, BSGeometry_698490, SkinData_698490, PartitionEntry_698490, DismemberSkin_698490, LookupKey_698490, g_lookupKey_698490, AsNode, AsGeometry, VFunc01, VFunc02, VFunc04, VFunc05, VFunc06, VFunc07, VFunc08, unk08, unk110, children118, unk120, childrenCount122, skin130, unk00, partition18, enabled00, unk01, slot02, numPartitions88, unk8C, partitions90, anyEnabled98, a_key, a_skin, a_context, a_object, a_flag1, a_flag2: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct NiNode_698490;
struct BSGeometry_698490;
struct SkinData_698490;

// Scene-graph object base with virtual node and geometry downcast queries.
struct NiAVObject_698490
{
    virtual ~NiAVObject_698490();
    virtual void               VFunc01();
    virtual void               VFunc02();
    virtual NiNode_698490*     AsNode();
    virtual void               VFunc04();
    virtual void               VFunc05();
    virtual void               VFunc06();
    virtual void               VFunc07();
    virtual void               VFunc08();
    virtual BSGeometry_698490* AsGeometry();

    std::uint8_t unk08[0x108];  // 008
};
static_assert(sizeof(NiAVObject_698490) == 0x110, "NiAVObject_698490 size");

// Scene-graph node holding a child array and count.
struct NiNode_698490 : NiAVObject_698490
{
    std::uint8_t        unk110[0x08];      // 110
    NiAVObject_698490** children118;       // 118
    std::uint16_t       unk120;            // 120
    std::uint16_t       childrenCount122;  // 122
};
static_assert(offsetof(NiNode_698490, children118) == 0x118, "NiNode_698490::children118");
static_assert(offsetof(NiNode_698490, childrenCount122) == 0x122, "NiNode_698490::childrenCount122");

// Geometry node holding an optional skin instance pointer at offset 0x130.
struct BSGeometry_698490 : NiAVObject_698490
{
    std::uint8_t     unk110[0x20];  // 110
    SkinData_698490* skin130;       // 130
};
static_assert(offsetof(BSGeometry_698490, skin130) == 0x130, "BSGeometry_698490::skin130");

// Skin instance holding a partition data pointer at offset 0x18.
struct SkinData_698490
{
    std::uint8_t unk00[0x18];  // 00
    void*        partition18;  // 18
};
static_assert(offsetof(SkinData_698490, partition18) == 0x18, "SkinData_698490::partition18");

// Dismemberment partition entry pairing an enabled flag with a body-part slot ID.
struct PartitionEntry_698490
{
    bool          enabled00;  // 00
    std::uint8_t  unk01;      // 01
    std::uint16_t slot02;     // 02
};
static_assert(offsetof(PartitionEntry_698490, slot02) == 0x02, "PartitionEntry_698490::slot02");
static_assert(sizeof(PartitionEntry_698490) == 0x04, "PartitionEntry_698490 size");

// Dismemberment skin instance owning the partition table and aggregate enabled flag.
struct DismemberSkin_698490
{
    std::uint8_t           unk00[0x88];      // 00
    std::uint32_t          numPartitions88;  // 88
    std::uint32_t          unk8C;            // 8C
    PartitionEntry_698490* partitions90;     // 90
    std::uint8_t           anyEnabled98;     // 98
};
static_assert(offsetof(DismemberSkin_698490, numPartitions88) == 0x88, "DismemberSkin_698490::numPartitions88");
static_assert(offsetof(DismemberSkin_698490, partitions90) == 0x90, "DismemberSkin_698490::partitions90");
static_assert(offsetof(DismemberSkin_698490, anyEnabled98) == 0x98, "DismemberSkin_698490::anyEnabled98");

// RTTI descriptor passed to the skin dynamic-cast helper.
struct LookupKey_698490
{
    std::uint64_t unk00;  // 00
};

extern LookupKey_698490 g_lookupKey_698490;  // global: 0x331d760

// Dynamically casts a skin instance to a dismemberment skin instance using the given key.
DismemberSkin_698490* Function2163f0(LookupKey_698490* a_key, SkinData_698490* a_skin);  // callee: 0x2163f0

// Recursively traverses a scene subtree and updates dismemberment partition flags on skinned geometry.
void Function698490(void* a_context, NiAVObject_698490* a_object, bool a_flag1, bool a_flag2);
