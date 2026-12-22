// Source exposure: mixed (community declarations and the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObjectNET.h for NiObjectNET.
// NiAVObject, NiAVObject::AttachArmorAddonLight, NiAVObject::~NiAVObject, NiAVObject::GetRTTI, NiAVObject::LoadBinary, NiAVObject::LinkObject, NiAVObject::RegisterStreamables, NiAVObject::SaveBinary, NiAVObject::IsEqual, NiAVObject::ProcessClone, NiAVObject::UpdateControllers, NiAVObject::PerformOp, NiAVObject::AttachProperty, NiAVObject::SetMaterialNeedsUpdate, NiAVObject::SetDefaultMaterialNeedsUpdateFlag, NiAVObject::GetObjectByName, NiAVObject::SetSelectiveUpdateFlags, NiAVObject::UpdateDownwardPass, NiAVObject::UpdateSelectedDownwardPass, NiAVObject::UpdateRigidDownwardPass, NiAVObject::UpdateWorldBound, NiAVObject::UpdateWorldData, NiAVObject::UpdateTransformAndBounds, NiAVObject::PreAttachUpdate, NiAVObject::PostAttachUpdate, NiAVObject::OnVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::AttachArmorAddonLight: CRASHLOGGER_PDB(59818@2026.10.24)
// NiUpdateData, PerformOpFunc, NiAlphaProperty, BSFixedString, NiCullingProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown30, ExtraData21ca40, LightSlotEntry21ca40, LightArray21ca40, LightArrayPtr21ca40, LightForm21ca40, ActorTarget21ca40, g_extraDataKey21ca40, Function21fcf0, Function2e5c00, GetExtraData, flags18, refCount00, entries10, form00, formType1A, GenDynamic, GetLightArray: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/NiObjectNET.h"

class NiUpdateData;
class PerformOpFunc;
class NiAlphaProperty;
class BSFixedString;
class NiCullingProcess;

struct ExtraData21ca40
{
    std::uint8_t unk00[0x18];
    std::uint32_t flags18;
};
static_assert(offsetof(ExtraData21ca40, flags18) == 0x18, "ExtraData21ca40::flags18 offset");

struct LightForm21ca40
{
    void GenDynamic(void* a_actor, void* a_target, bool a_a4, bool a_a5, bool a_a6);

    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
};
static_assert(offsetof(LightForm21ca40, formType1A) == 0x1A, "LightForm21ca40::formType1A offset");

struct LightSlotEntry21ca40
{
    LightForm21ca40* form00;
    std::uint8_t unk08[0x70];
};
static_assert(offsetof(LightSlotEntry21ca40, form00) == 0x00, "LightSlotEntry21ca40::form00 offset");
static_assert(sizeof(LightSlotEntry21ca40) == 0x78, "LightSlotEntry21ca40 size");

struct LightArray21ca40
{
    long refCount00;
    std::uint8_t unk04[0x0C];
    LightSlotEntry21ca40 entries10[1];
};
static_assert(offsetof(LightArray21ca40, refCount00) == 0x00, "LightArray21ca40::refCount00 offset");
static_assert(offsetof(LightArray21ca40, entries10) == 0x10, "LightArray21ca40::entries10 offset");

void Function21fcf0(LightArray21ca40* a_ptr);
void Function2e5c00(void* a_target);

struct LightArrayPtr21ca40
{
    LightArray21ca40* ptr;
};

struct ActorTarget21ca40;

struct ActorTarget21ca40Vtbl
{
    std::uint8_t unk00[0x3F8];
    LightArrayPtr21ca40* (*getLightArray)(ActorTarget21ca40*);
};
static_assert(offsetof(ActorTarget21ca40Vtbl, getLightArray) == 0x3F8, "ActorTarget21ca40Vtbl::getLightArray offset");

struct ActorTarget21ca40
{
    ActorTarget21ca40Vtbl* vtbl00;
};

extern std::uint8_t g_extraDataKey21ca40;

class NiAVObject : public NiObjectNET
{
public:
    virtual ~NiAVObject();  // 00
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual void LoadBinary(NiStream& a_stream);  // 18
    virtual void LinkObject(NiStream& a_stream);  // 19
    virtual bool RegisterStreamables(NiStream& a_stream);  // 1A
    virtual void SaveBinary(NiStream& a_stream);  // 1B
    virtual bool IsEqual(NiObject* a_object);  // 1C
    virtual void ProcessClone(NiCloningProcess& a_cloning);  // 1D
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

    ExtraData21ca40* GetExtraData(const void* a_key);
    void AttachArmorAddonLight(void* a_target, std::int32_t a_slot, ActorTarget21ca40* a_actor, LightArrayPtr21ca40* a_slotHolder);

    std::uint8_t unknown30[0xE0];  // 30
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");
