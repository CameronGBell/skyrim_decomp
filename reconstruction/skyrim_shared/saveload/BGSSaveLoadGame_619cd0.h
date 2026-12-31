// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the sibling decompilation momusdigital/f4_decomp; the sources of the included skyrim_shared/saveload/BGSSaveLoadGame_618000.h, skyrim_shared/saveload/TESWorldSpace_30e860.h, skyrim_shared/forms/TESForm.h, skyrim_shared/refs/BSHandleRefObject.h and unmapped/support/FreeFunction_632d80.h).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_f_o2.cpp:270
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (found by the origin check after drafting; CC0-1.0)
// TESObjectCELL, TESObjectREFR, PlayerCharacter, TES: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the merged headers with these members declare another TESForm or serve one unit alone
// TESObjectCELL::cellFlags, kIsInteriorCell, TESObjectCELL::IsInteriorCell, TESObjectREFR::GetEditorLocation2, TESObjectREFR::parentCell, BGSLoadFormData::Flags, kSkipForm, kFormPending, kConstructedForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadFormData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the merged BGSLoadFormData_637490.h brings another TESForm with it
// BGSLoadFormData::formID, BGSLoadFormData::size, BGSLoadFormData::uncompressedSize, BGSLoadFormData::form, BGSLoadFormData::changeFlags, BGSLoadFormData::oldChangeFlags, BGSLoadFormData::flags, BGSLoadFormData::version: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSUnloadedFormBuffer, ReferenceInitialData, BGSSaveLoadInitialData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; the merged headers declare these classes once per function, so no one of them has all that this code calls
// BGSLoadFormData::GetForm, TESObjectCELL::RemoveReference, TESObjectREFR::IsReferenceFormType, TESObjectREFR::GetPermanentlyPersistent, TES::IsCellLoaded: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ReferenceInitialData::GetLocationCellAndWorld, ReferenceInitialData::GetOriginalLocationCellAndWorld, BGSSaveLoadInitialData::LoadInitialDataStruct, BGSSaveLoadInitialData::CreateReference, CreateFormOfType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSLoadFormData::formInfo, BGSUnloadedFormBuffer::buffer, ReferenceInitialData::locationID, ReferenceInitialData::baseID, ReferenceInitialData::originalCellX, ReferenceInitialData::originalCellY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the name with another prefix or case
// ReferenceInitialData::location, ReferenceInitialData::angle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the name with another prefix or case
// BGSSaveLoadInitialData::GetInitialDataType, InitialDataType, kRefCreated, kRefCellChangedData: GUESS(low); the names of the merged BGSSaveLoadInitialData_6205b0.h
// TESObjectREFR::Function2f0b40: GUESS(low); the name of the merged skyrim_shared/refs/TESObjectREFR_2f0b40.h
// kCellFormType, kWorldSpaceFormType, kRefPromotedBit, kPersistent, ReferenceInitialData::originalLocationID, ReferenceInitialData::referenceFlags: GUESS(low)
// FormType, SetFormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Win32FileType: CRASHLOGGER_PDB(59818@2026.10.24)
// kEmpty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the mask TESForm::RecordFlags::kEmpty there
// TESObjectCELL::IsEmpty: GUESS(low)
// BGSLoadFormData::unk0C, TESObjectCELL::unk20, TESObjectREFR::Slot3B, TESObjectREFR::Slot3C, TESObjectREFR::unk30: GUESS(low); placeholders, purpose unknown
// g_tes32303b8, g_player3230778, g_zeroPoint331c458, g_format19085a0, g_textCreated1908588, g_textMoved1908590: GUESS(low); data named after its use, with its address
// uiResult, pForm, eDataType, refData, pRef, bHasLocation, bPersistent, pNewForm, unloadedFormBuffer, apFile, apLoadFormData, apOldFormIDMap, apRef, apCell, abIncludeBuffer, arpCell, arpWorld, auiFormID, auiFormType, aChangeFlags, aeType, arBuffer, apData, apForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_outPos, a_outRot, a_outWorldOrCell, a_fallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// uiFormType, uiFormID, newChanges, oldChanges, pCell, pWorld, pSpace, editorLocation, editorAngle, unrevertible, auiCompressedSize: GUESS(low)
// BGSConstructFormsInAllFilesMap::AddReference, BGSSaveLoadFormIDMap, BGSSaveLoadGame, ClearForm, DeleteForm, constructedForms, references, saveLoadChanges, formIDMap, LogLoadGameError, Swap, BGSChangeFlags, bits, GetUnrevertibleChanges, GetChangeBuffer, Insert, BGSSaveLoadReferencesMap, BGSCellFormIDArrayMap::AddReference, a_referenceID, interiors, unk08, NiPoint3: from skyrim_shared/saveload/BGSSaveLoadGame_618000.h, skyrim_shared/saveload/BGSSaveLoadChangesMap_613570.h, skyrim_shared/saveload/BGSSaveLoadReferencesMap_631740.h, labelled there
// BGSChangeFlags::IsSet, auiBit, BGSSaveLoadReferencesMap::AddMovedReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names and the bodies
// TESWorldSpace, GetCellByPosition, AsReference2, IsTemporaryFormID, TESDataHandler, TESForm, formType, formFlags, formID, singleton: from skyrim_shared/saveload/TESWorldSpace_30e860.h, skyrim_shared/forms/TESForm.h, skyrim_shared/forms/TESDataHandler_1e6010.h, labelled there
// BSHandleRefObject, Function632d80: from skyrim_shared/refs/BSHandleRefObject.h, unmapped/support/FreeFunction_632d80.h, labelled there
// BGSSaveLoadGame::CheckInitialData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name and the body
// Adapted bodies: BGSSaveLoadGame::CheckInitialData, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_f_o2.cpp:270; BGSChangeFlags::IsSet, from line 27 of the same file (CC0-1.0)
#pragma once

#include "BGSSaveLoadGame_618000.h"
#include "../forms/TESForm.h"
#include "TESWorldSpace_30e860.h"
#include "../refs/BSHandleRefObject.h"
#include "../../unmapped/support/FreeFunction_632d80.h"

#include <cstddef>
#include <cstdint>

// The header of one saved form.
class BGSLoadFormData
{
public:
    enum Flags : std::uint16_t
    {
        kSkipForm = 1 << 0,
        kFormPending = 1 << 1,
        kConstructedForm = 1 << 3,
    };

    TESForm* GetForm();  // callee at 0x637490

    std::uint32_t  formID;            // 00
    std::uint32_t  size;              // 04
    std::uint32_t  uncompressedSize;  // 08; zero when the data is not compressed
    std::uint32_t  unk0C;             // 0C
    TESForm*       form;              // 10
    BGSChangeFlags changeFlags;       // 18; the changes in the save
    BGSChangeFlags oldChangeFlags;    // 1C; the changes before
    std::uint16_t  flags;             // 20
    std::uint8_t   formInfo;          // 22; the type of the form, as a short number
    std::uint8_t   version;           // 23
};
static_assert(offsetof(BGSLoadFormData, form) == 0x10, "BGSLoadFormData::form offset");
static_assert(sizeof(BGSLoadFormData) == 0x28, "BGSLoadFormData size");

class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;
    static constexpr std::uint32_t kEmpty = 1 << 13;

    // An indoor cell, which has no worldspace.
    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }
    // The record flag for a cell without content is set.
    bool IsEmpty() const { return (formFlags & kEmpty) != 0; }

    void RemoveReference(TESObjectREFR* apRef);  // callee at 0x2bfe20

    std::uint8_t  unk20[0x20];  // 20
    std::uint16_t cellFlags;    // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual bool GetEditorLocation2(NiPoint3& a_outPos, NiPoint3& a_outRot, TESForm*& a_outWorldOrCell, TESObjectCELL* a_fallback);  // 3D

    static bool IsReferenceFormType(std::uint32_t auiFormType);  // callee at 0x2e3a80

    bool     GetPermanentlyPersistent() const;  // callee at 0x2e4b10
    TESForm* Function2f0b40();                  // callee at 0x2f0b40; guess: the base form, or the one a levelled list has picked

    std::uint8_t   unk30[0x30];  // 30
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

class PlayerCharacter : public TESObjectREFR
{
};

class TES
{
public:
    bool IsCellLoaded(TESObjectCELL* apCell, bool abIncludeBuffer);  // callee at 0x1a2200
};

// Points to the saved bytes of a form that is not loaded.
class BGSUnloadedFormBuffer
{
public:
    char* buffer;  // 00
};

// Where a reference is and what it is made of.
struct ReferenceInitialData
{
    static constexpr std::uint8_t kPersistent = 1 << 1;

    bool GetLocationCellAndWorld(TESObjectCELL*& arpCell, TESWorldSpace*& arpWorld);          // callee at 0x620360
    bool GetOriginalLocationCellAndWorld(TESObjectCELL*& arpCell, TESWorldSpace*& arpWorld);  // callee at 0x620450

    std::uint32_t locationID;          // 00; the cell or the worldspace
    std::uint32_t baseID;              // 04
    std::uint32_t originalLocationID;  // 08
    std::int32_t  originalCellX;       // 0C
    std::int32_t  originalCellY;       // 10
    NiPoint3      location;            // 14
    NiPoint3      angle;               // 20
    std::uint8_t  referenceFlags;      // 2C
};
static_assert(offsetof(ReferenceInitialData, referenceFlags) == 0x2C, "ReferenceInitialData::referenceFlags offset");

class BGSSaveLoadInitialData
{
public:
    // Which block of initial data a changed form is saved with; only the kinds used here.
    enum InitialDataType : std::int32_t
    {
        kRefCreated = 5,
        kRefCellChangedData = 6,
    };

    static InitialDataType GetInitialDataType(std::uint32_t auiFormID, std::uint32_t auiFormType, BGSChangeFlags aChangeFlags);  // callee at 0x6205b0
    static std::uint32_t LoadInitialDataStruct(Win32FileType* apFile, std::uint32_t auiCompressedSize, InitialDataType aeType, void* apData);  // callee at 0x6206b0
    static std::uint32_t LoadInitialDataStruct(const BGSUnloadedFormBuffer& arBuffer, InitialDataType aeType, void* apData);  // callee at 0x6208f0
    static TESForm* CreateReference(std::uint32_t auiFormID, const ReferenceInitialData* apData, TESForm* apForm);  // callee at 0x6218e0
};

TESForm* CreateFormOfType(std::uint32_t auiFormType);  // callee at 0x1c20f0

extern TES* g_tes32303b8;                  // data at 0x32303b8
extern PlayerCharacter* g_player3230778;   // data at 0x3230778
extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458
extern const char g_format19085a0[];       // data at 0x19085a0
extern const char g_textCreated1908588[];  // data at 0x1908588
extern const char g_textMoved1908590[];    // data at 0x1908590

// These two are defined here and not beside their classes: of the units that share those headers only this one uses them.

// Whether a flag is set, by its number.
inline bool BGSChangeFlags::IsSet(std::uint32_t auiBit) const
{
    return ((bits >> auiBit) & 1) != 0;
}

// Notes a reference that has left its cell.
inline void BGSSaveLoadReferencesMap::AddMovedReference(std::uint32_t a_referenceID)
{
    unk08.Insert(a_referenceID, a_referenceID);
}
