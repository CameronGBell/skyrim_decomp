// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; sibling sources named by the origin check).
// Code origin: drafted from the pinned image listing; declarations as labelled below
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESRace, AIProcess, FixedStrings: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views with only the members used here
// Actor::GetFaceGenAnimationData, currentProcess, race, BSFaceGenNiNode, animationData, FixedStrings::GetSingleton, bsFaceGenNiNodeSkinned: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::GetFaceAnimationData, AIProcess::SetFaceAnimationData: CRASHLOGGER_PDB(59818@2026.10.24); the names of the merged units skyrim/ai/AIProcess_720640.h and skyrim/ai/ActorProcess.h
// NiRTTI_BSFaceGenNiNode: GUESS(low); the type record at 0x31e76d8, taken for that of BSFaceGenNiNode because the object is then read as one
// RACE_DATA, TESRace::data, RACE_DATA::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kFaceGenHeadBit: GUESS(low); the bit number of the community race flag kFaceGenHead
// childrenCapacity, childrenSize, childrenGrowthSize: GUESS(low); as in the merged gamebryo/nimain/NiAVObject_f23b90.h
// HasFaceGenHead, IsKindOf, CastToFaceGenNiNode, a_object, a_type, a_data, a_root, unk fields: GUESS(low)
// NiObjectNET, NiAVObject, NiNode, NiTransform, rotate, translate, scale, name, controllers, extra, extraDataSize, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, NiAVObject::flags, userData, fadeAmount, lastUpdatedFrameCounter, flags02, NiTimeController, NiExtraData, a_name, a_flag: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged gamebryo/nimain/NiAVObject_150ed00.h, whose point class clashes with that of the reference
// NiAVObject::GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiObject, NiRTTI, NiBound, NiMatrix3, NiPoint3, BSFixedString, TESObjectREFR, TESForm: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSFixedString.h"
#include "../gamebryo/nimain/NiBound_efeca0.h"
#include "../gamebryo/nimain/NiMatrix3_ede280.h"
#include "../gamebryo/nimain/NiObject_150ed00.h"
#include "../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

class BSFaceGenAnimationData;
class NiExtraData;
class NiNode;
class NiTimeController;

// Where an object stands, how it is turned and how large it is.
class NiTransform
{
public:
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// An object with a name, controllers and extra data. Partial view: its virtual functions are left out.
class NiObjectNET : public NiObject
{
public:
    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// An object with a place in the scene. Partial view: its virtual functions are left out.
class NiAVObject : public NiObjectNET
{
public:
    // The part of a_root's tree that has the name, or null.
    static NiAVObject* GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_name, bool a_flag);  // callee at 0xfddac0

    NiNode*        parent;                   // 030
    std::uint32_t  parentIndex;              // 038
    std::uint32_t  unk03C;                   // 03C
    void*          collisionObject;          // 040
    NiTransform    local;                    // 048
    NiTransform    world;                    // 07C
    NiTransform    previousWorld;            // 0B0
    NiBound        worldBound;               // 0E4
    std::uint32_t  flags;                    // 0F4
    TESObjectREFR* userData;                 // 0F8
    float          fadeAmount;               // 100
    std::uint32_t  lastUpdatedFrameCounter;  // 104
    std::uint8_t   unk108;                   // 108
    std::uint8_t   flags02;                  // 109
    std::uint16_t  unk10A;                   // 10A
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An object with children. Partial view: its virtual functions are left out.
class NiNode : public NiAVObject
{
public:
    void*         unk110;              // 110
    NiAVObject**  children;            // 118
    std::uint16_t childrenCapacity;    // 120
    std::uint16_t childrenSize;        // 122, one past the last used place
    std::uint16_t unk124;              // 124
    std::uint16_t childrenGrowthSize;  // 126
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// The root of a head model. Partial view up to the animation data.
class BSFaceGenNiNode : public NiNode
{
public:
    std::uint8_t            unk128[0x28];   // 128
    BSFaceGenAnimationData* animationData;  // 150, a counted pointer in the community header
};
static_assert(offsetof(BSFaceGenNiNode, animationData) == 0x150, "BSFaceGenNiNode::animationData offset");

extern const NiRTTI NiRTTI_BSFaceGenNiNode;  // rva: 0x31e76d8

// Whether an object is of the given run-time type or of one derived from it.
inline bool IsKindOf(const NiObject* a_object, const NiRTTI* a_type)
{
    for (const NiRTTI* type = a_object->GetRTTI(); type; type = type->baseRTTI) {
        if (type == a_type) {
            return true;
        }
    }
    return false;
}

// The object as the root of a head model, or null when it is something else.
inline BSFaceGenNiNode* CastToFaceGenNiNode(NiAVObject* a_object)
{
    return a_object && IsKindOf(a_object, &NiRTTI_BSFaceGenNiNode) ? static_cast<BSFaceGenNiNode*>(a_object) : nullptr;
}

// The shared table of names. Partial view; the one in bscore/FixedStrings_1544f0.h does not name the entry used here.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint8_t  unk000[0x190];           // 000
    BSFixedString bsFaceGenNiNodeSkinned;  // 190
};
static_assert(offsetof(FixedStrings, bsFaceGenNiNodeSkinned) == 0x190, "FixedStrings::bsFaceGenNiNodeSkinned offset");

// What sets a race apart. Partial view up to the flags.
struct RACE_DATA
{
    std::uint32_t unk00[8];  // 00
    std::uint32_t flags;     // 20
};

// Partial view: the bases after the form are left out.
class TESRace : public TESForm
{
public:
    static constexpr std::uint32_t kFaceGenHeadBit = 1;

    // Whether actors of the race have a head made from parts.
    bool HasFaceGenHead() const { return ((data.flags >> kFaceGenHeadBit) & 1) != 0; }

    std::uint8_t unk020[0xC8];  // 020
    RACE_DATA    data;          // 0E8
};
static_assert(offsetof(TESRace, data) + offsetof(RACE_DATA, flags) == 0x108, "RACE_DATA::flags offset");

// What drives an actor; only the calls used here.
class AIProcess
{
public:
    BSFaceGenAnimationData* GetFaceAnimationData();                              // callee at 0x720640
    void                    SetFaceAnimationData(BSFaceGenAnimationData* a_data);  // callee at 0x727db0
};

// Partial view: the bases after the reference and most members are left out.
class Actor : public TESObjectREFR
{
public:
    BSFaceGenAnimationData* GetFaceGenAnimationData() override;  // 63, compared: 0x69bba0

    std::uint8_t unk0A0[0x58];    // 0A0
    AIProcess*   currentProcess;  // 0F8
    std::uint8_t unk100[0xF8];    // 100
    TESRace*     race;            // 1F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
