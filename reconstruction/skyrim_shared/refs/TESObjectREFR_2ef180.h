// Source exposure: mixed (the pinned image listing; the public Fallout 4 and Fallout 3 sibling decompilations; community declarations; CrashLogger PDB names; the executable's run-time type information; the sources of the merged headers this file includes).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::HasOpenStateChange, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404090b0.cpp:242 (CC0-1.0); BSRandom::UnsignedInt follows the merged skyrim/interface/LockpickingMenu.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404090b0.cpp:262
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018b9d0.cpp:274 resembles BGSSaveLoadGame::IsLoading (named by the origin check after the code was written; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (named by the origin check after the code was written; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (named by the origin check after the code was written; not opened; nothing was adapted from it; CC0-1.0)
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: from bscore/BSTEventSink.h and gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h, labelled there
// BSHandleRefObject: from skyrim_shared/refs/BSPointerHandle_2e7400.h through the sequence header, labelled there
// NiObject, NiObjectNET, NiNode, NiUpdateData, NiTObjectArray, NiPointer, NiControllerSequence: from gamebryo/nimain/NiAVObject_193770.h and gamebryo/nianimation/BSAnimGroupSequence_21ff50.h, labelled there; TESForm: from skyrim_shared/forms/TESForm_180a90.h; BSFixedString: from bscore/BSFixedString.h
// NiRTTI, NiRTTI::name, baseRTTI, NiTimeController, NiTimeController::flags, kActive, NiControllerManager, sequenceArray, BGSSaveLoadGame, BGSSaveLoadGame::flags, ExtraDataList, extraList, TESObjectREFR, InitNonNPCAnimation, a_nodeForAnim, OBJECT_ACTION, kOpenByDefault, a_name, a_form, a_changes, a_ref, a_open, a_snap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// BGSSaveLoadGame::Flags::kLoading, TESObjectREFR::ChangeFlags::kOpenState (constants of the class itself here), OBJ_REFR, OBJ_REFR::objectReference, TESObjectREFR::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetNiControllerManager, GetSequenceByName, DeactivateAll, GetChange, IsOpenCloseForm, BSRandom (a namespace there), BSRandom::UnsignedInt, GetAction, HasOpenStateChange (of a class derived from the reference there): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); merged units know GetSequenceByName as Function1da490, GetAction as Function170940 and DeactivateAll as Routine14029FB70
// IsLoading: GUESS(low); as in the merged skyrim/ai/ActorProcess_726ce0.h
// BGSOpenCloseForm, SetOpenState: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimGroup209a6c0, AnimGroup209a6c0::name, g_animGroups209a6c0: GUESS(low); as in the merged skyrim_shared/refs/TESObjectREFR_2e2f00.h
// g_rtti331dd58, g_saveLoadGame3223e18, Function2e64a0, BSRandom::GetSingleton, GetRandomNumber: GUESS(low); as in merged units
// BaseExtraList, BaseExtraList::data, BaseExtraList::presence, BSExtraData, PresenceBitfield: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject, TESBoundObject: EXE_RTTI STANDIN; partial views
// ~BaseExtraList: EXE_RTTI; as in the merged extradata/ExtraDataList_2ff700.h
// IsKindOf, kIdleGroup, kSpecialIdleGroup, rtti, controller, generator, a_rtti, a_object, a_easeOutTime, a_action, a_limit, unk*, Unk_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTEventSink.h"
#include "gamebryo/nianimation/BSAnimGroupSequence_21ff50.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nimain/NiAVObject_193770.h"
#include "skyrim_shared/forms/TESForm_180a90.h"

// The record of a class in the scene library.
class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI g_rtti331dd58;  // rva: 0x331dd58

// What changes an object over time. Partial view: only the switches are named.
class NiTimeController : public NiObject
{
public:
    static constexpr std::uint16_t kActive = 1 << 3;

    std::uint16_t flags;        // 10
    std::uint8_t  unk12[0x36];  // 12
};
static_assert(offsetof(NiTimeController, flags) == 0x10, "NiTimeController::flags offset");
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

// The controller that plays the sequences of an object. Partial view: the members after the list are left out.
class NiControllerManager : public NiTimeController
{
public:
    // The manager when it is the first controller of an object, otherwise nothing.
    static NiControllerManager* GetNiControllerManager(const NiObjectNET* a_object);

    NiControllerSequence* GetSequenceByName(const BSFixedString& a_name);  // callee at 0x1da490
    void                  DeactivateAll(float a_easeOutTime);              // callee at 0x2f9ea0

    NiTObjectArray<NiPointer<NiControllerSequence>> sequenceArray;  // 48
};
static_assert(offsetof(NiControllerManager, sequenceArray) == 0x48, "NiControllerManager::sequenceArray offset");

// The saved state of the game. Partial view.
class BGSSaveLoadGame
{
public:
    bool GetChange(TESForm* a_form, std::uint32_t a_changes) const;  // callee at 0x616dc0

    // Whether a saved game is being loaded.
    bool IsLoading() const { return ((flags >> kLoading) & 1) != 0; }

    static constexpr std::uint32_t kLoading = 1;  // a bit number

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t flags;          // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags) == 0x340, "BGSSaveLoadGame::flags offset");

extern BGSSaveLoadGame* g_saveLoadGame3223e18;  // rva: 0x3223e18

class TESObjectREFR;

// Forms that can be open or closed, such as doors.
class BGSOpenCloseForm
{
public:
    static bool IsOpenCloseForm(TESForm* a_form);                             // callee at 0x1d9440
    // guess: takes the reference; the merged BGSOpenCloseForm_1d9eb0.h has a class of its own there, as a stand-in
    static bool SetOpenState(TESObjectREFR* a_ref, bool a_open, bool a_snap);  // callee at 0x1d9eb0
};

// What an object can be told to do.
enum class OBJECT_ACTION
{
    kOpenByDefault = 8
};

class BSExtraData;
struct PresenceBitfield;

// The list itself: its entries and the record of which kinds are in it.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();    // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};

// The optional data of a reference. Partial view: the lock after the list is left out.
class ExtraDataList : public BaseExtraList
{
public:
    bool GetAction(OBJECT_ACTION a_action) const;  // callee at 0x170940
};

// The random number generator of the game. Partial view.
class BSRandom
{
public:
    static BSRandom* GetSingleton();                          // callee at 0x1ea850
    std::uint32_t    GetRandomNumber(std::uint32_t a_limit);  // callee at 0xce44e0

    // A random number below the limit, from the generator of the game.
    static std::uint32_t UnsignedInt(std::uint32_t a_limit)
    {
        BSRandom* const generator = GetSingleton();
        return generator->GetRandomNumber(a_limit);
    }
};

// One named animation group.
struct AnimGroup209a6c0
{
    const char*  name;         // 00
    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(AnimGroup209a6c0) == 0x28, "AnimGroup209a6c0 size");

// Places of two groups in the table.
constexpr std::uint32_t kIdleGroup = 0;
constexpr std::uint32_t kSpecialIdleGroup = 2;

extern const AnimGroup209a6c0 g_animGroups209a6c0[];  // rva: 0x209a6c0

// The object that a reference places. Partial views without their members.
class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
};

// The data a reference is placed with. Partial view: the object it stands for.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint64_t   unk08[3];         // 08
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// A placed object. Partial view.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    static constexpr std::uint32_t kOpenState = 1u << 23;  // a kind of change

    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E();
    virtual void Unk_3F(); virtual void Unk_40(); virtual void Unk_41(); virtual void Unk_42();
    virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46();
    virtual void Unk_47(); virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A();
    virtual void Unk_4B(); virtual void Unk_4C(); virtual void Unk_4D(); virtual void Unk_4E();
    virtual void Unk_4F(); virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52();
    virtual void Unk_53(); virtual void Unk_54(); virtual void Unk_55(); virtual void Unk_56();
    virtual void Unk_57(); virtual void Unk_58(); virtual void Unk_59(); virtual void Unk_5A();
    virtual void Unk_5B(); virtual void Unk_5C(); virtual void Unk_5D(); virtual void Unk_5E();
    virtual void Unk_5F(); virtual void Unk_60(); virtual void Unk_61(); virtual void Unk_62();
    virtual void Unk_63(); virtual void Unk_64(); virtual void Unk_65(); virtual void Unk_66();
    virtual void Unk_67(); virtual void Unk_68(); virtual void Unk_69(); virtual void Unk_6A();
    virtual void Unk_6B(); virtual void Unk_6C(); virtual void Unk_6D(); virtual void Unk_6E();
    virtual void Unk_6F(); virtual void Unk_70(); virtual void Unk_71(); virtual void Unk_72();
    virtual void Unk_73(); virtual void Unk_74(); virtual void Unk_75();
    virtual bool InitNonNPCAnimation(NiNode& a_nodeForAnim);  // 76; compared: 0x2ef180

    bool Function2e64a0();  // callee at 0x2e64a0

    // Whether the game has recorded that the open state differs from the one the reference began with.
    bool HasOpenStateChange()
    {
        return g_saveLoadGame3223e18->GetChange(this, kOpenState) != 0;
    }

    OBJ_REFR      data;         // 40
    std::uint8_t  unk60[0x10];  // 60
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
