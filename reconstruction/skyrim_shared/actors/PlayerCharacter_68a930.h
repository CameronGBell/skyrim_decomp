// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, TESObjectREFR: EXE_RTTI
// ExtraDataList, ExtraDataList::GetInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryChanges, extraList, TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/OBJ_REFR_2e1810.h
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// IAnimationGraphManagerHolder: EXE_RTTI STANDIN; through gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h
// NiRefObject, _refCount, BSHandleRefObject, BSAnimationGraphEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// parentCell, loadedData, LOADED_REF_DATA, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseExtraList, BSExtraData, data, presence, PresenceBitfield, _extraData, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFileContainer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only a pointer-sized member here
// PlayerCharacter::Function68a930, InventoryChanges::Function239cd0, a_forwarded, a_quantity, TESForm::unk1B, TESForm::unk1C, NiRefObject::unk0C: GUESS(low)
// Layout: the NG declarations for the AE 1.6.629 and later builds (a virtual BaseExtraList, the lock at 0x18); Actor and Character, the classes between TESObjectREFR and PlayerCharacter, are left out because nothing here reaches them.
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../refs/OBJ_REFR_2e1810.h"

class BSAnimationGraphEvent;
class BSExtraData;
class LOADED_REF_DATA;
class TESObjectCELL;
class TESObjectREFR;

class InventoryChanges
{
public:
    void Function239cd0(TESObjectREFR* a_owner, std::uint32_t a_quantity, void* a_forwarded);
};

class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges();

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "ExtraDataList::_lock offset");

struct TESFileContainer
{
    void* array;  // 0
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    TESFileContainer sourceFiles;      // 08
    std::uint32_t    formFlags;        // 10
    std::uint32_t    formID;           // 14
    std::uint16_t    inGameFormFlags;  // 18
    std::uint8_t     formType;         // 1A
    std::uint8_t     unk1B;            // 1B
    std::uint32_t    unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00

    // volatile: CommonLibSSE-NG declares the reference count volatile
    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          unk0C;      // 0C
};

class BSHandleRefObject : public NiRefObject
{
};

static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList    extraList;   // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class PlayerCharacter : public TESObjectREFR
{
public:
    // a_forwarded, a_quantity: OBSERVED; handed on, with the player, to its inventory changes (the CrashLogger prototype has neither)
    void Function68a930(void* a_forwarded, std::uint32_t a_quantity);
};
