// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the 2013 symbol map tesv-2013-map; community headers; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names and types as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectARMO: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// TESObjectARMO::InitWornArmor: CRASHLOGGER_PDB(59818@2026.10.24); the parameter list follows the caller at 0x3cdb70 and the CommonLibSSE-NG declaration, and the return type is bool as the function computes it (the PDB prototype records void)
// TESNPC, TESNPC::actorBaseFlags, TESNPC::race, Actor::currentProcess, ActorProcess, ActorProcess::GetCurrentlyEquippedWeapon, ActorProcess::SetEquippedHandItem, ActorProcess::SetEquippedHandItemEntry, ExtraDataList::IsWorn, BGSDefaultObjectManager, BGSDefaultObjectManager::GetLeftHandEquip, BGSDefaultObjectManager::GetRightHandEquip: CRASHLOGGER_PDB(59818@2026.10.24)
// The community headers call ActorProcess AIProcess, and the merged unit skyrim/ai/AIProcess.cpp names 0x720660 AIProcess::GetCurrentWeapon; the PDB gives ActorProcess::GetCurrentlyEquippedWeapon.
// TESForm, TESForm::formType, TESObjectREFR, Actor, TESObjectWEAP, TESRace, BGSEquipSlot, BipedAnim, InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, InventoryEntryData::InventoryEntryData, ExtraDataList, BSSimpleList, BSSimpleList::item, BSSimpleList::next, BSTSmartPointer, BSTSmartPointer::operator->: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// LightForm: GUESS(low); partial view of the light form
// TESObjectARMO::Function27eae0, BipedAnim::PutWeapon, BipedAnim::PutLight, BipedAnim::Function21ad20, ActorProcess::Function7206c0, ActorProcess::AddEquippedObject: GUESS(low); as named in the corresponding merged units
// ExtraDataList::GetCanNotWear: SYMBOLS(tesv-2013-map); as named in the merged ExtraDataList_1647c0 unit
// operator new: the global allocation function at 0x10b9f0 (the pack names it Function10b9f0)
// a_npc, a_actor, a_biped, a_entry, actor, process, extra, node, result, pObject, a_root, a_object, a_slot, a_form, a_weapon, a_light, a_eitherHand, a_leftHand, a_inLeftHand: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESRace;
class ActorProcess;
class BGSEquipSlot;
class TESObjectWEAP;
class LightForm;
class ExtraDataList;
class TESObjectARMO;
class TESNPC;
class NiAVObject;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[5];     // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk20[0xD8];    // 20
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class TESNPC
{
public:
    std::uint8_t  unk00[0x38];     // 00
    std::uint32_t actorBaseFlags;  // 38
    std::uint8_t  unk3C[0x158 - 0x3C];  // 3C
    TESRace*      race;            // 158
};
static_assert(offsetof(TESNPC, actorBaseFlags) == 0x38, "TESNPC::actorBaseFlags offset");
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");

class BipedAnim
{
public:
    void PutWeapon(TESObjectWEAP* a_weapon, bool a_useShieldSlot);
    void PutLight(LightForm* a_light, bool a_useShieldSlot);
    void Function21ad20(TESForm* a_form);
};

template <class T>
class BSTSmartPointer
{
public:
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

class TESObjectWEAP : public TESForm
{
};

class LightForm : public TESForm
{
};

struct BSSimpleList
{
    ExtraDataList* item;  // 00
    BSSimpleList*  next;  // 08
};
static_assert(sizeof(BSSimpleList) == 0x10, "BSSimpleList size");

class InventoryEntryData
{
public:
    InventoryEntryData(const InventoryEntryData& a_rhs);

    TESForm*       object;      // 00
    BSSimpleList*  extraLists;  // 08
    std::uint32_t  countDelta;  // 10
    std::uint32_t  unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

class ExtraDataList
{
public:
    bool IsWorn(bool a_eitherHand, bool a_leftHand);
    bool GetCanNotWear();
};

class ActorProcess
{
public:
    InventoryEntryData* GetCurrentlyEquippedWeapon(bool a_leftHand);
    void* Function7206c0(bool a_leftHand) const;
    bool SetEquippedHandItem(InventoryEntryData* a_entry, bool a_inLeftHand, NiAVObject* a_root);
    bool SetEquippedHandItemEntry(InventoryEntryData* a_entry, bool a_inLeftHand);
    void AddEquippedObject(TESForm* a_object, BGSEquipSlot* a_slot);
};

class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetLeftHandEquip();
    static BGSEquipSlot* GetRightHandEquip();
};

class TESObjectARMO : public TESForm
{
public:
    // Initializes the biped slot of one worn inventory entry: dispatches on the entry's form type,
    // sets the weapon or light in the biped, and records a newly equipped hand item in the process.
    static bool InitWornArmor(TESNPC* a_npc, Actor* a_actor, BSTSmartPointer<BipedAnim>* a_biped, InventoryEntryData* a_entry);

    void Function27eae0(const TESRace* a_race, BSTSmartPointer<BipedAnim>* a_biped, std::uint32_t a_flags);
};
