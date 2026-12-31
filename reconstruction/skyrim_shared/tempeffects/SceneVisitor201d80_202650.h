// Build sse-steam-1-7-104. Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources through the included array header; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// DECAL_CREATION_DATA, origin, direction, surfaceNormal, objRef, avObj, clone, texSet, texSet2, parentCell, BGSDecalGroup, FixedStrings, FixedStrings::GetSingleton, npcRoot, BGSDecalManager, kDecal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BGSDecalManager::AddGeometryDecal, unkC0, unk48, width, height, depth, rotation, unk7C, parallaxScale, unk8C, unk90, shininess, angleThreshold, unkA0, colorR, colorG, colorB, unkB0, unkB4, unkB6, parallax, alphaTesting, alphaBlending, parallaxPasses, unkBB, unkBC, unkBE: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// SceneVisitor201d80, WalkResult1061340, kContinue, kStop, kSkipChildren: from gamebryo/nimain/NiAVObject_201d80.h and NiAVObject_1061340.h; declared again here with the members, because the scene object of those headers has no typed name, flags or run-time type
// decalCount, skinDecalCount, skinDecalCountCurrentFrame, decalCountCurrentFrame: GUESS(low); after the members of BGSDecalManager in the community header
// decals, request, force, hasCount, index, group, unk00, Function1ff3d0, g_decalManager21a3df8, g_maxSkinDecals2079258, g_maxSkinDecalsPerFrame2079228, g_maxDecalsPerFrame2079210, g_decalsOnAlphaSurfaces2079300, NiRTTI_21a3e10, NiRTTI_31e76d8, ms_BSTriShapeRTTI, IsKindOf_202650, AddSkinDecal, AddPlainDecal, kSkipFlags, kAlphaBlendOrTest, object, a_data, a_forceAdd: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSTArray_3aa130.h"
#include "../../gamebryo/nimain/BSGeometry.h"

class NiNode;
class BGSTextureSet;
class TESObjectCELL;

// noinline: own body at 0x19b940, compared in the merged unit unmapped/support/Obj19b940.cpp; the image calls it out of line from the visitor
extern template NiPointer<NiAVObject>& NiPointer<NiAVObject>::operator=(NiAVObject* a_object);  // callee at 0x19b940

// What a scene graph walk does after the callback.
enum class WalkResult1061340 : std::uint32_t
{
    kContinue = 0,
    kStop = 1,
    kSkipChildren = 2
};

// What is known about a decal before it is made. The merged headers that declare it use another scene object view.
struct DECAL_CREATION_DATA
{
    float                  origin[3];         // 00
    float                  direction[3];      // 0C
    float                  surfaceNormal[3];  // 18
    std::uint32_t          objRef;            // 24
    NiPointer<NiAVObject>  avObj;             // 28
    NiNode*                clone;             // 30
    BGSTextureSet*         texSet;            // 38
    BGSTextureSet*         texSet2;           // 40
    std::int32_t           unk48;             // 48
    float                  width;             // 4C
    float                  height;            // 50
    float                  depth;             // 54
    float                  rotation[9];       // 58
    std::uint32_t          unk7C;             // 7C
    TESObjectCELL*         parentCell;        // 80
    float                  parallaxScale;     // 88
    std::uint32_t          unk8C;             // 8C
    std::uint64_t          unk90;             // 90
    float                  shininess;         // 98
    float                  angleThreshold;    // 9C
    float                  unkA0;             // A0
    float                  colorR;            // A4
    float                  colorG;            // A8
    float                  colorB;            // AC
    std::uint32_t          unkB0;             // B0
    std::uint16_t          unkB4;             // B4
    std::uint8_t           unkB6;             // B6
    std::uint8_t           parallax;          // B7
    std::uint8_t           alphaTesting;      // B8
    std::uint8_t           alphaBlending;     // B9
    std::uint8_t           parallaxPasses;    // BA
    std::uint8_t           unkBB;             // BB
    std::uint16_t          unkBC;             // BC
    std::uint8_t           unkBE;             // BE
    std::uint32_t          unkC0;             // C0
};
static_assert(offsetof(DECAL_CREATION_DATA, avObj) == 0x28, "DECAL_CREATION_DATA::avObj offset");
static_assert(offsetof(DECAL_CREATION_DATA, unkC0) == 0xC0, "DECAL_CREATION_DATA::unkC0 offset");

// The decals placed on one object. The CrashLogger type calls the array decalGroups, of unsigned numbers; here it takes the signed result of
// AddGeometryDecal.
class BGSDecalGroup
{
public:
    std::uint64_t                                 unk00;   // 00
    BSTArray<std::int32_t, BSTArrayHeapAllocator> decals;  // 08
};
static_assert(offsetof(BGSDecalGroup, decals) == 0x08, "BGSDecalGroup::decals offset");

// The shared table of node names; only the first name is read here.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    BSFixedString npcRoot;  // 00
};

class BGSDecalManager
{
public:
    std::int32_t AddGeometryDecal(DECAL_CREATION_DATA* a_data, bool a_forceAdd);  // callee at 0x1ff100
    bool         Function1ff3d0(DECAL_CREATION_DATA* a_data);                     // callee at 0x1ff3d0
};

extern BGSDecalManager*  g_decalManager21a3df8;          // data at 0x21a3df8
extern std::uint32_t     g_maxSkinDecals2079258;         // data at 0x2079258; the value of a display setting
extern std::uint32_t     g_maxSkinDecalsPerFrame2079228; // data at 0x2079228; the value of a display setting
extern std::int32_t      g_maxDecalsPerFrame2079210;     // data at 0x2079210; the value of the display setting for decals per frame
extern bool              g_decalsOnAlphaSurfaces2079300; // data at 0x2079300; the value of a display setting
extern const NiRTTI      NiRTTI_21a3e10;                 // data at 0x21a3e10
extern const NiRTTI      NiRTTI_31e76d8;                 // data at 0x31e76d8
extern const NiRTTI      ms_BSTriShapeRTTI;              // data at 0x331c6a8

// NiAVObject flags that keep an object and its children out of the walk.
constexpr std::uint32_t kSkipFlags = 0x401;
// NiAlphaProperty flags for blending and testing.
constexpr std::uint16_t kAlphaBlendOrTest = 0x201;
// The BSShaderProperty flag of a decal surface.
constexpr std::uint64_t kDecal = 1ull << 26;

// Whether an object's class is the given one or derives from it. The casts are needed because the included header declares the type record
// once by name and once with its link to the parent; both are the same record.
inline bool IsKindOf_202650(const NiRTTI* a_type, const NiObject* a_object)
{
    for (const NiRTTILink* rtti = reinterpret_cast<const NiRTTILink*>(a_object->GetRTTI()); rtti; rtti = rtti->parent) {
        if (rtti == reinterpret_cast<const NiRTTILink*>(a_type)) {
            return true;
        }
    }
    return false;
}

// The callback of the walk that puts a decal on each triangle shape. BGSDecalManager::ApplyDecal builds it; the unit of
// that function (unmapped/support/BGSDecalManager_1fef30.h) calls it BGSDecalManagerBatch.
struct SceneVisitor201d80
{
    // CrashLogger calls it IsEligibleAttachNode; it does more than test: it places the decal.
    WalkResult1061340 operator()(NiAVObject* object);  // compared: 0x202650
    WalkResult1061340 AddSkinDecal();
    WalkResult1061340 AddPlainDecal();

    DECAL_CREATION_DATA* request;                     // 00
    bool                 force;                       // 08
    bool                 hasCount;                    // 09
    std::uint32_t        decalCount;                  // 0C
    std::uint32_t        skinDecalCount;              // 10
    std::uint32_t        skinDecalCountCurrentFrame;  // 14
    std::uint32_t        decalCountCurrentFrame;      // 18
    std::uint32_t        index;                       // 1C
    BGSDecalGroup*       group;                       // 20
};
static_assert(offsetof(SceneVisitor201d80, group) == 0x20, "SceneVisitor201d80::group offset");
