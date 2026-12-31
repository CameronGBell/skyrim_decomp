// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; address library names; run-time type names; the pinned image listing; symbol-file names through the included TESDataHandler.h).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing; the class layouts follow the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_1_o2.cpp:674
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_7_o2.cpp:554 (CreatePackage and SetPackType; names only)
// Adapted bodies: HandleOf and LoadReferenceHandle follow the merged skyrim/ai/PatrolActorPackageData_7bc590.h; LoadValue follows the merged skyrim/ai/combat/CombatTargetSelectorStandard_862200.h.
// ActorPackage, package, data, target, currentProcedureIndex, packageStartTime, modifiedPackageFlag, modifiedInterruptFlag, actorPackageFlags, preferredSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because the merged headers of the class have no lock or leave members out
// packageLock, kSaveLoadSharedPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// CreatePackage, SetPackType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged skyrim/ai/ActorProcess_6f3370.h names them
// TESPackage, FORMTYPE, refCount, a_data, a_formID, a_size, a_type, TESObjectREFR, ObjectRefHandle, BGSSaveGameBuffer, BGSLoadGameBuffer, BGSLoadFormBuffer, BGSSaveLoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views with what the functions use
// LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ActorPackageData: EXE_RTTI STANDIN; declared again because the merged headers of the class leave out slots or callees
// ActorPackage::Clear, ActorPackage::LoadGame, ToPackage, SetData, CreateData, CreateDataOfType, ActorPackageData::GetType, SetChangedFormID, LoadValue, HandleOf, LoadReferenceHandle, CreateRefHandle17e640, kNoType: GUESS(low)
// ActorPackageData::SaveGame, ActorPackageData::LoadGame: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Slot02, Slot03, Slot04, unk000, unk20, unk2C, gBGSSaveLoadGame, kNullHandle, a_buffer, a_form, a_newFormID, a_out, a_package, a_ref, a_swapSize, a_value, formID, handle: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/ActorPackageData.h:16
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/BSSpinLock.h"
#include "skyrim/controls/TESDataHandler.h"
#include "skyrim_shared/forms/TESForm_180a90.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSSaveGameBuffer;

// Reads the values of a saved game one after the other.
class BGSLoadGameBuffer
{
public:
    // Reads the id of a form. True when one was saved whose form does not exist any more.
    bool ReadFormID(std::uint32_t& a_formID);  // callee at 0x637ab0

    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70

    // Reads one plain value in the save's byte order.
    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }
};

// What was saved for one form.
class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
};

// An object of the game world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

extern const std::uint32_t kNullHandle;                                    // data at 0x219e55c
void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

// The handle of a reference; a reference that nothing holds has the empty handle.
inline ObjectRefHandle HandleOf(TESObjectREFR* a_ref)
{
    ObjectRefHandle handle;
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        handle.handle = kNullHandle;
    } else {
        CreateRefHandle17e640(handle, a_ref);
    }
    return handle;
}

// Reads the id of a form and returns the handle of the reference it names.
inline ObjectRefHandle LoadReferenceHandle(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    a_buffer->ReadFormID(formID);
    return HandleOf(dynamic_cast<TESObjectREFR*>(TESForm::LookupByID(formID)));
}

// Writes and reads the saved games.
class BGSSaveLoadGame
{
public:
    // Notes that a form of the save has another id now.
    void SetChangedFormID(std::uint32_t a_formID, std::uint32_t a_newFormID);  // callee at 0x618000
};

extern BGSSaveLoadGame* gBGSSaveLoadGame;  // data at 0x3223e18

// What an actor is told to do. Actors share a package and count how many of them hold it.
class TESPackage : public TESForm
{
public:
    static constexpr FormType FORMTYPE = static_cast<FormType>(0x4F);

    static TESPackage* CreatePackage(std::uint32_t a_type);  // callee at 0x496a80
    void               SetPackType(std::uint32_t a_type);    // callee at 0x497810

    // Counts one more holder.
    void IncRefCount()
    {
        // volatile: the interlocked intrinsics take a volatile long pointer
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));  // atomic: other threads hold packages too
    }

    std::uint8_t  unk20[0xBC];   // 20
    std::uint32_t refCount;      // DC
};
static_assert(offsetof(TESPackage, refCount) == 0xDC, "TESPackage::refCount offset");
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

// The package a form is, or null when there is no form or it is something else.
inline TESPackage* ToPackage(TESForm* a_form)
{
    return a_form && a_form->formType == TESPackage::FORMTYPE ? static_cast<TESPackage*>(a_form) : nullptr;
}

// What an actor keeps while it runs a package; each type of package has its own class.
class ActorPackageData
{
public:
    virtual ~ActorPackageData();                         // 00
    virtual std::int32_t GetType();                      // 01
    virtual void         Slot02();                       // 02
    virtual void         Slot03();                       // 03
    virtual void         Slot04();                       // 04
    virtual void         SaveGame(BGSSaveGameBuffer* a_buffer);  // 05
    virtual void         LoadGame(BGSLoadGameBuffer* a_buffer);  // 06

    static ActorPackageData* CreateData(TESPackage* a_package);        // callee at 0x6e1000
    static ActorPackageData* CreateDataOfType(std::int32_t a_type);    // callee at 0x6e1210
};

// The package an actor runs and how far it is with it.
class ActorPackage
{
public:
    // Drops the package and its data and sets all values back.
    void Clear();                                // callee at 0x6e0300
    void LoadGame(BGSLoadFormBuffer* a_buffer);  // compared: 0x6e08a0

    BSSpinLock        packageLock;            // 00
    TESPackage*       package;                // 08
    ActorPackageData* data;                   // 10
    ObjectRefHandle   target;                 // 18
    std::int32_t      currentProcedureIndex;  // 1C
    float             packageStartTime;       // 20
    std::uint32_t     modifiedPackageFlag;    // 24
    std::uint16_t     modifiedInterruptFlag;  // 28
    std::uint8_t      actorPackageFlags;      // 2A
    std::uint8_t      preferredSpeed;         // 2B
    std::uint32_t     unk2C;                  // 2C

private:
    // What the save holds in place of a type when nothing of that kind follows.
    static constexpr std::int8_t kNoType = -1;
    // The flag of a package that another actor owns and saved: the pointer still holds the id from the save.
    static constexpr std::uint8_t kSaveLoadSharedPackage = 1;

    void SetData(ActorPackageData* a_data);  // callee at 0x6e0f50; deletes the data it replaces
};
static_assert(offsetof(ActorPackage, target) == 0x18, "ActorPackage::target offset");
static_assert(offsetof(ActorPackage, preferredSpeed) == 0x2B, "ActorPackage::preferredSpeed offset");
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");
