// Source exposure: mixed (the pinned image listing; the public New Vegas sibling decompilation; the public Fallout 4 sibling decompilation; the public Fallout 3 sibling decompilation; symbol files; community headers; the image's run-time type information).
// Code origin: declarations follow the cited sibling and the community layouts, with adapted bodies as listed under Adapted bodies; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/middlehighprocess.cpp:37334
// MiddleHighProcessData, InventoryEntryData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActorProcess, TESObjectWEAP, TESAmmo, BGSProjectile, QueuedFile, NiAVObject: EXE_RTTI STANDIN; partial views
// ActorProcess::TryReserveProjectileClones: SYMBOLS(tesv-2013-map); a candidate name from AIProcess, which the New Vegas sibling gives to the body of the same steps
// NiRefObject, DeleteThis, NiPointer, object, extraLists, countDelta, GetObject, AMMO_DATA, projectile, flags, damage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, FormType, TESBoundObject, TESFullName, TESModel, GetModel: declared in skyrim_shared/forms/TESBoundObject_262530.h and the header it includes
// MiddleHighProcessData::unk000, leftHand, furnitureIdle, unk230, faceAnimationData, currentPackageSpell, unk248, charController, penetrationDetectUtil, rightHand, bothHands, bodyPartPreload: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IncRefCount, DecRefCount, GetPreCloneCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// spReserveProjectileClones: GUESS(low); the cited New Vegas body and EquippedWeaponData of the cited Fallout 4 sibling use this name, and the community header has none for this member
// BSCloneReserver, GetAllChildrenFinished: CRASHLOGGER_PDB(59818@2026.10.24)
// middleLow, middleHigh: GUESS(low); the community header declares members of these names and offsets in AIProcess
// LoadModelFile: GUESS(low); as in the merged unit unmapped/support/QueuedReference_193270.h
// GetCurrentWeapon, GetCurrentAmmo, GetProjectile, source, cloneCount, refCount, ptr, ammoData, unk09, unk0A, unk14, unk030, unk058: GUESS(low)
// Adapted bodies: IncRefCount and DecRefCount follow the merged unit skyrim/ai/ActorProcess_6ff550.h; they, NiPointer and ~NiPointer are treated as adapted, as the sources below have bodies of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e60000_e_o2.cpp:738 (the declaration of spReserveProjectileClones)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 (NiRefObject::IncRefCount)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 (NiRefObject::IncRefCount)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 (NiRefObject::DecRefCount)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413f0000_d_f4_mbsscraparray-bstarray.cpp:150 (NiPointer::NiPointer)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 (NiPointer::NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:10320 (NiPointer::~NiPointer)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:540 (NiPointer::~NiPointer)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../skyrim_shared/forms/TESBoundObject_262530.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

template <class T>
class NiPointer
{
public:
    NiPointer(T* a_object = nullptr) :
        ptr(a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
    }

    ~NiPointer()
    {
        T* const object = ptr;
        if (object) {
            object->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_object);  // callee at 0x735240 for BSCloneReserver

    T* operator->() const { return ptr; }
    operator T*() const { return ptr; }

    T* ptr;  // 00
};

class QueuedFile : public NiRefObject
{
public:
    bool GetAllChildrenFinished() const;  // callee at 0xfc7a30
};

class NiAVObject : public NiRefObject
{
};

// Loads a model by its path; tells whether it could.
bool LoadModelFile(const char* a_path, NiPointer<NiAVObject>& a_model);  // callee at 0xfc9560

class TESObjectWEAP : public TESBoundObject
{
};

// The bases up to the model; the later ones and the data are not needed here.
class BGSProjectile :
    public TESBoundObject,  // 00
    public TESFullName,     // 30
    public TESModel         // 40
{
public:
    // How many copies of the projectile's model a weapon should have ready. The parameter and the signed result follow
    // the merged skyrim_shared/refs/BGSProjectile_2665c0.h, not the Fallout 4 sibling that the name comes from.
    std::int32_t GetPreCloneCount(const TESObjectWEAP* a_weapon) const;  // callee at 0x2665c0
};
static_assert(sizeof(BGSProjectile) == 0x68, "the bases of BGSProjectile up to the model");

struct AMMO_DATA
{
    BGSProjectile* projectile;  // 00
    std::uint8_t   flags;       // 08
    std::uint8_t   unk09;       // 09
    std::uint16_t  unk0A;       // 0A
    float          damage;      // 0C
};
static_assert(sizeof(AMMO_DATA) == 0x10, "AMMO_DATA size");

class TESAmmo : public TESBoundObject
{
public:
    BGSProjectile* GetProjectile() const { return ammoData.projectile; }

    std::uint8_t unk030[0xE0];  // 030 (the other bases)
    AMMO_DATA    ammoData;      // 110
};
static_assert(offsetof(TESAmmo, ammoData) == 0x110, "TESAmmo::ammoData offset");

class ExtraDataList;

template <class T>
class BSSimpleList;

class InventoryEntryData
{
public:
    TESBoundObject* GetObject() const { return object; }

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

// Keeps copies of a model ready for later use.
class BSCloneReserver
{
public:
    BSCloneReserver(NiAVObject* a_model, std::uint32_t a_cloneCount);  // callee at 0x222650

    void IncRefCount();
    void DecRefCount();  // callee at 0x222700

    NiAVObject*   source;      // 00
    std::uint32_t cloneCount;  // 08
    long          refCount;    // 0C
};
static_assert(sizeof(BSCloneReserver) == 0x10, "the size the function allocates");

class BSFaceGenAnimationData;
class MagicItem;
class MiddleLowProcessData;
class TESIdleForm;
class bhkCharacterController;
class bhkRagdollPenetrationUtil;

class MiddleHighProcessData
{
public:
    std::uint8_t               unk000[0x58];               // 000 (an event source)
    std::uint8_t               unk058[0x1C8];              // 058
    InventoryEntryData*        leftHand;                   // 220
    TESIdleForm*               furnitureIdle;              // 228
    void*                      unk230;                     // 230
    BSFaceGenAnimationData*    faceAnimationData;          // 238
    MagicItem*                 currentPackageSpell;        // 240
    std::uint64_t              unk248;                     // 248
    bhkCharacterController*    charController;             // 250, held through a smart pointer
    bhkRagdollPenetrationUtil* penetrationDetectUtil;      // 258, likewise
    InventoryEntryData*        rightHand;                  // 260
    InventoryEntryData*        bothHands;                  // 268
    NiPointer<QueuedFile>      bodyPartPreload;            // 270, the load of what belongs to the weapon
    NiPointer<BSCloneReserver> spReserveProjectileClones;  // 278
};
static_assert(offsetof(MiddleHighProcessData, rightHand) == 0x260, "MiddleHighProcessData::rightHand offset");
static_assert(offsetof(MiddleHighProcessData, spReserveProjectileClones) == 0x278, "MiddleHighProcessData::spReserveProjectileClones offset");

class ActorProcess
{
public:
    void TryReserveProjectileClones();  // compared: 0x727550

    // The entry in the right hand, if it is a weapon.
    InventoryEntryData* GetCurrentWeapon() const
    {
        if (!middleHigh) {
            return nullptr;
        }
        InventoryEntryData* entry = middleHigh->rightHand;
        if (entry && (!entry->object || entry->object->formType != FormType::Weapon)) {
            entry = nullptr;
        }
        return entry;
    }

    // The entry of the ammunition; the community header calls the member that holds it bothHands.
    InventoryEntryData* GetCurrentAmmo() const
    {
        if (middleHigh) {
            return middleHigh->bothHands;
        }
        return nullptr;
    }

    MiddleLowProcessData*  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x08, "ActorProcess::middleHigh offset");
