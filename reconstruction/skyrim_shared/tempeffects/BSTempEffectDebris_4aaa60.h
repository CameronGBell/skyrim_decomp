// Source exposure: mixed (community headers; sibling declarations through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: from the pinned image listing; TrimExpired is adapted from the sibling decompilation through the merged unit unmapped/support/FreeFunction_4aaa10.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffect, BSTempEffectDebris, debris3D, debrisFileName, NiAVObject, NiNode, NiObjectNET, name, local, parent, AttachChild, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiUpdateData, NiTransform, rotate, translate, scale, lifetime, cell, age, initialized, effectID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::GetCell3D, NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObjectNET::controllers, NiObjectNET::extra, NiObjectNET::extraDataSize, NiAVObject::collisionObject, NiAVObject::UpdateControllers, NiAVObject::PerformOp, NiAVObject::AttachProperty, NiAVObject::SetMaterialNeedsUpdate, NiAVObject::SetDefaultMaterialNeedsUpdateFlag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::GetObjectByName, NiAVObject::SetSelectiveUpdateFlags, NiAVObject::UpdateDownwardPass, NiAVObject::UpdateSelectedDownwardPass, NiAVObject::UpdateRigidDownwardPass, NiAVObject::UpdateWorldBound, NiAVObject::UpdateWorldData, NiAVObject::UpdateTransformAndBounds, NiAVObject::PreAttachUpdate, NiAVObject::PostAttachUpdate, NiAVObject::OnVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSModelDB, DBTraits, ArgsType, BSModelDB::Demand, LODmult, texLoadLevel, unk8, unk9, unkA, postProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessLists::AddEffect, NiAVObject::SetScale, NiNode::GetChildAt: GUESS(low)
// Function4aaa60, Function404e40, Function404f90, Function4aa630, inList, unk41, a_source, a_position, a_rotation, a_linearVelocity, a_angularVelocity, a_scale, a_useCache: GUESS(low)
// NiAVObject and BSTempEffectDebris are partial views: the merged NiAVObject_150ed00.h lacks Function404e40 and Function404f90,
// and the merged BSTempEffectDebris_4aa490.h declares a NiAVObject without a transform.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140325920.cpp:286 resembles NiAVObject::SetScale (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// g_processLists219e570, g_updateTime219e5f0: GUESS(low); as in merged units
// g_value_20a6038: GUESS(low); named after its address
#pragma once

#include <cstddef>
#include <cstdint>
#include <math.h>

#include "gamebryo/nimain/NiCloningProcess_21ff50.h"
#include "gamebryo/nimain/NiMatrix3_1d6580.h"
#include "gamebryo/nimain/NiObject_150ed00.h"
#include "gamebryo/nimain/NiPointer_f15600.h"
#include "gamebryo/nimain/NiTArray_150ed00.h"
#include "skyrim_shared/world/TESObjectCELL_2b9710.h"
#include "skyrim_shared/world/TES_262530.h"

class NiExtraData;
class NiTimeController;
class PerformOpFunc;
class NiAlphaProperty;
class NiCullingProcess;
class BSFixedString;
class TESObjectREFR;

struct NiUpdateData
{
    float         time;   // 0
    std::uint32_t flags;  // 4
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};

class NiObjectNET : public NiObject
{
public:
    const char*       name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
};

class NiAVObject : public NiObjectNET
{
public:
    virtual void UpdateControllers(NiUpdateData& a_data);                  // 25
    virtual void PerformOp(PerformOpFunc& a_func);                         // 26
    virtual void AttachProperty(NiAlphaProperty* a_property);              // 27
    virtual void SetMaterialNeedsUpdate(bool a_needsUpdate);               // 28
    virtual void SetDefaultMaterialNeedsUpdateFlag(bool a_flag);           // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);      // 2A
    virtual void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid);  // 2B
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);          // 2C
    virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2D
    virtual void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);     // 2E
    virtual void UpdateWorldBound();                                       // 2F
    virtual void UpdateWorldData(NiUpdateData* a_data);                    // 30
    virtual void UpdateTransformAndBounds(NiUpdateData& a_data);           // 31
    virtual void PreAttachUpdate(NiNode* a_parent, NiUpdateData& a_data);  // 32
    virtual void PostAttachUpdate();                                       // 33
    virtual void OnVisible(NiCullingProcess& a_process);                   // 34

    // Sizes the object; a negative size counts as positive.
    void SetScale(float a_scale) { local.scale = fabsf(a_scale); }

    void UpdateObjectUpwards(NiUpdateData& a_data);                   // callee at 0xee0930
    void Function404e40(const NiPoint3& a_linearVelocity, bool);      // callee at 0x404e40
    void Function404f90(const NiPoint3& a_angularVelocity, bool);     // callee at 0x404f90

    NiNode*       parent;           // 030
    std::uint64_t unk038;           // 038
    void*         collisionObject;  // 040
    NiTransform   local;            // 048
    std::uint8_t  unk07C[0x94];     // 07C
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35

    // The child at a place, or null past the last one.
    NiAVObject* GetChildAt(std::uint16_t a_index) const { return a_index < children._size ? children.GetAt(a_index)._ptr : nullptr; }

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

namespace BSResource
{
    enum class ErrorCode;
}

namespace BSModelDB
{
    struct DBTraits
    {
        struct ArgsType
        {
            std::uint32_t LODmult{ 0 };         // 0
            std::uint32_t texLoadLevel{ 3 };    // 4
            bool          unk8{ true };         // 8
            bool          unk9{ false };        // 9
            bool          unkA{ true };         // A
            bool          postProcess{ true };  // B
        };
    };

    BSResource::ErrorCode Demand(const char* a_modelPath, NiPointer<NiNode>& a_modelOut, const DBTraits::ArgsType& a_args);  // callee at 0xfc92c0
}

class BSTempEffect : public NiObject
{
public:
    float          lifetime;     // 10
    std::uint32_t  unk14;        // 14
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint8_t   unk25;        // 25
    std::uint16_t  unk26;        // 26
    std::uint32_t  effectID;     // 28
    std::uint32_t  unk2C;        // 2C
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class BSTempEffectDebris : public BSTempEffect
{
public:
    void Function4aaa60(TESObjectREFR* a_source, const NiPoint3& a_position, const NiMatrix3& a_rotation, const NiPoint3& a_linearVelocity,
        const NiPoint3& a_angularVelocity, float a_scale, bool a_useCache);  // compared: 0x4aaa60

    NiPointer<NiAVObject> debris3D;        // 30
    const char*           debrisFileName;  // 38
    bool                  inList;          // 40
    bool                  unk41;           // 41
};
static_assert(sizeof(BSTempEffectDebris) == 0x48, "BSTempEffectDebris size");

class ProcessLists
{
public:
    void AddEffect(BSTempEffect* a_effect);  // callee at 0x784ad0
};

extern ProcessLists* g_processLists219e570;   // data at 0x219e570
extern float         g_updateTime219e5f0;     // data at 0x219e5f0
extern std::uint32_t g_value_20a6038;         // data at 0x20a6038

void Function4aa630(BSTempEffectDebris* a_self, TESObjectREFR* a_source);  // callee at 0x4aa630
