// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names and layouts; sibling symbol map; F3 and F4 sibling decompilations; merged units).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, g_memoryManager, g_memoryManagerState, BSTSmartPointer, BSIntrusiveRefCounted: from the included headers, labelled there
// Actor, TESObjectREFR, TESForm, TESBoundObject, TESNPC, TESAmmo, TESObjectWEAP, MagicTarget, ActorValueOwner, ActorState, PlayerCharacter: EXE_RTTI STANDIN; partial views, only what the code uses is declared
// TESObjectREFR::InitLoadGame, Actor::InitLoadGame, a_buf, TESObjectREFR::InitHavok, TESObjectREFR::Get3D2, TESObjectREFR::GetBiped2, TESObjectREFR::GetCurrentAmmo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formFlags, TESForm::formType, FormType, FormType::Weapon, Actor::currentProcess, Actor::combatController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::AttachArrow: CRASHLOGGER_PDB(59818@2026.10.24); without its old-build address suffix
// Actor::Func180_1405DA450: CRASHLOGGER_PDB(59818@2026.10.24); virtual slot 0xB4
// Actor::GetDesiredProcessLevel, Actor::SetProcessLevel, PlayerCharacter::IncreaseTeammatesCount: CRASHLOGGER_PDB(59818@2026.10.24); the last without its old-build address suffix
// PROCESS_TYPE, kNone, kMiddleLow, kLow, WEAPON_STATE, kDrawn, WEAPON_TYPE, kCrossbow, ActorState2, weaponState, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AMMO_DATA, AMMO_DATA::projectile, AMMO_DATA::flags, AMMO_DATA::kNonBolt, BGSProjectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESObjectWEAP::weaponType, TESAmmo::IsBolt: GUESS(low); weaponType as in the merged unit skyrim/ai/combat/CombatController.h
// BGSLoadGameBuffer, BGSLoadFormData, BGSLoadFormBuffer, buffer, unk10, unk18, unk1C, unk20, bufferPosition, formID, size, uncompressedSize, unk0C, form, changeFlags, oldChangeFlags, flags, version: CRASHLOGGER_PDB(59818@2026.10.24); flags is one 32-bit number there, the code reads it as a shorter one
// ActorProcess, ActorProcess::processLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::ActorProcess, ActorProcess::GetCharacterController_14067BDF0, ActorProcess::Update3DModel_Impl: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::Clear3DUpdateFlags: GUESS(low); as in the merged unit skyrim/ai/AIProcess_720400.h
// ActorProcess::GetRagdollPenetrationUtil: SYMBOLS(fo4-pdb); as in the merged unit skyrim/ai/ActorProcess_722210.h
// bhkRagdollPenetrationUtil, bhkRagdollPenetrationUtil::ResetSystems: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// NiAVObject, BipedAnim, CombatController, bhkCharacterController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// TESObjectREFR::IsLimpBody4059c0, TESObjectREFR::Apply3DPayload2e6780, Payload2e6780, Set3D17fcd0, TESNPC::Function3c4440, Actor::Function6afca0: GUESS(low); named as in the merged units for these addresses
// g_player3230778: GUESS(low); named as in the merged unit bsscript/Actor_6ad970.h
// ActorProcess::operator new, ActorProcess::Function6fc0d0, ActorProcess::Function724680, CombatController::Function562480: GUESS(low)
// BGSLoadFormData::kInventory, BGSLoadFormData::kLeveledInventory: GUESS(low); after the record flags and the reference change flags of the community headers
// Actor::kPlayerTeammateBit, Actor::GetProcessLevel, BGSLoadFormData::IsInventoryReset, BGSLoadFormData::kInventoryReset, TestBit: GUESS(low)
// Slot01 to SlotCC, a_actor, a_ref, a_root, a_payload, a_object, a_queued, a_util, a_level, a_size, a_drawn, a_flags, a_bit, a_arg3 to a_arg6, unk*, before*, after*: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check; that file was not opened while drafting and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check; that file was not opened while drafting and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_b_f4.cpp:300 resembles Actor::GetProcessLevel (found by the origin check; that file was not opened while drafting and nothing was adapted from it; CC0-1.0)
// TESObjectWEAP::IsCrossbow, TESForm::kDeleted, TESForm::kDisabled, Actor::IsPlayerTeammate, Actor::boolBits, ActorState::GetWeaponState, TESForm::IsWeapon, a_biped, a_leftHand, a_weapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::objectReference, TESAmmo::data, ActorProcess::GetEquippedLeftHand, ActorProcess::GetEquippedRightHand: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer_4adbf0.h"
#include "../../bscore/MemoryManager.h"

class Actor;
class BGSProjectile;
class BipedAnim;
class NiAVObject;
class Payload2e6780;
class TESForm;
class TESObjectREFR;
class bhkCharacterController;

// Tells whether a bit of a flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// The part of a save buffer that holds the data.
class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();

    void*         buffer;          // 08
    std::uint64_t unk10;           // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");

// The part of a save buffer that describes the form being loaded.
class BGSLoadFormData
{
public:
    // What the save changed about a reference.
    static constexpr std::uint32_t kInventory = 1u << 5;
    static constexpr std::uint32_t kLeveledInventory = 1u << 27;

    static constexpr std::uint16_t kInventoryReset = 1u << 3;

    bool IsInventoryReset() const { return (flags & kInventoryReset) != 0; }

    std::uint32_t formID;            // 00
    std::uint32_t size;              // 04
    std::uint32_t uncompressedSize;  // 08
    std::uint32_t unk0C;             // 0C
    TESForm*      form;              // 10
    std::uint32_t changeFlags;       // 18
    std::uint32_t oldChangeFlags;    // 1C
    std::uint16_t flags;             // 20
    std::uint16_t unk22;             // 22
    std::uint8_t  unk24;             // 24
    std::uint8_t  version;           // 25
};
static_assert(sizeof(BGSLoadFormData) == 0x28, "BGSLoadFormData size");

// The buffer that a form is loaded from.
class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
};
static_assert(sizeof(BGSLoadFormBuffer) == 0x50, "BGSLoadFormBuffer size");

enum class FormType : std::uint8_t
{
    Weapon = 41
};

class TESForm
{
public:
    static constexpr std::uint32_t kDeleted = 1u << 5;
    static constexpr std::uint32_t kDisabled = 1u << 11;

    virtual ~TESForm();

    bool IsWeapon() const { return formType == FormType::Weapon; }

    std::uint64_t unk08;       // 08
    std::uint32_t formFlags;   // 10
    std::uint32_t unk14;       // 14
    std::uint16_t unk18;       // 18
    FormType      formType;    // 1A
    std::uint8_t  unk1B[5];    // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    std::uint64_t unk20[2];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESNPC : public TESBoundObject
{
public:
    void Function3c4440(Actor* a_actor, bool a_arg3, bool a_arg4, bool a_arg5, bool a_arg6);  // callee at 0x3c4440
};

enum class WEAPON_TYPE : std::uint8_t
{
    kCrossbow = 9
};

class TESObjectWEAP : public TESBoundObject
{
public:
    bool IsCrossbow() const { return weaponType == WEAPON_TYPE::kCrossbow; }

    std::uint8_t unk030[0x16D];  // 030
    WEAPON_TYPE  weaponType;     // 19D
};
static_assert(offsetof(TESObjectWEAP, weaponType) == 0x19D, "TESObjectWEAP::weaponType offset");

struct AMMO_DATA
{
    enum Flag : std::uint8_t
    {
        kNonBolt = 1u << 2
    };

    BGSProjectile* projectile;  // 00
    std::uint8_t   flags;       // 08
};

class TESAmmo : public TESBoundObject
{
public:
    // Tells whether the ammunition is for crossbows.
    bool IsBolt() const { return (data.flags & AMMO_DATA::kNonBolt) == 0; }

    std::uint64_t unk030[28];  // 030
    AMMO_DATA     data;        // 110
};
static_assert(offsetof(TESAmmo, data) == 0x110, "TESAmmo::data offset");

// Keeps the bones of a ragdoll from passing through walls.
class bhkRagdollPenetrationUtil : public BSIntrusiveRefCounted
{
public:
    virtual ~bhkRagdollPenetrationUtil();  // 00

    void ResetSystems();  // callee at 0x1060020
};
static_assert(sizeof(bhkRagdollPenetrationUtil) == 0x10, "bhkRagdollPenetrationUtil stand-in size");

// How much of an actor is simulated.
enum class PROCESS_TYPE : std::int32_t
{
    kNone = -1,
    kMiddleLow = 2,
    kLow = 3
};

// The AI state of an actor.
class ActorProcess
{
public:
    ActorProcess();  // callee at 0x6e66a0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void                    Function6fc0d0(BGSLoadFormBuffer* a_buf);                                    // callee at 0x6fc0d0; presumably loads the process
    bhkCharacterController* GetCharacterController_14067BDF0() const;                                    // callee at 0x722110
    bool                    Function724680() const;                                                      // callee at 0x724680; whether the 3D has updates pending
    void                    Update3DModel_Impl(Actor* a_actor);                                          // callee at 0x6f6720
    void                    Clear3DUpdateFlags();                                                        // callee at 0x724640
    bool                    GetRagdollPenetrationUtil(BSTSmartPointer<bhkRagdollPenetrationUtil>& a_util) const;  // callee at 0x722210
    TESForm*                GetEquippedRightHand();                                                      // callee at 0x6eb4b0
    TESForm*                GetEquippedLeftHand();                                                       // callee at 0x6eb4a0

    std::uint8_t unk000[0x137];  // 000
    std::uint8_t processLevel;   // 137
    std::uint8_t unk138[8];      // 138
};
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "ActorProcess::processLevel offset");
static_assert(sizeof(ActorProcess) == 0x140, "ActorProcess size");

class CombatController
{
public:
    void Function562480(BGSLoadFormBuffer* a_buf);  // callee at 0x562480; presumably finishes loading the combat state
};

// The virtual functions called SlotNN are not needed here.
class TESObjectREFR : public TESForm
{
public:
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf);  // 10
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();
    virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C();
    virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65();
    virtual void InitHavok();  // 66
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74();
    virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E();
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83();
    virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87();
    virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B();
    virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F();
    virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93();
    virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97();
    virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B();
    virtual void Slot9C(); virtual void Slot9D();
    virtual TESAmmo* GetCurrentAmmo() const;  // 9E
    virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    static bool IsLimpBody4059c0(TESObjectREFR* a_ref, NiAVObject* a_root);  // callee at 0x4059c0
    void        Apply3DPayload2e6780(Payload2e6780* a_payload);              // callee at 0x2e6780

    std::uint64_t   unk20[4];         // 20
    TESBoundObject* objectReference;  // 40
    std::uint64_t   unk48[11];        // 48
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Gives a reference another 3D object, or takes the one it has away.
void Set3D17fcd0(TESObjectREFR* a_ref, NiAVObject* a_object, bool a_queued);  // callee at 0x17fcd0

class MagicTarget
{
public:
    virtual ~MagicTarget();

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

enum class WEAPON_STATE : std::uint32_t
{
    kDrawn = 3
};

struct ActorState2
{
    std::uint32_t beforeWeaponState : 5;
    WEAPON_STATE  weaponState : 3;
    std::uint32_t afterWeaponState : 24;
};
static_assert(sizeof(ActorState2) == 0x4, "ActorState2 size");

class ActorState
{
public:
    virtual ~ActorState();

    WEAPON_STATE GetWeaponState() const { return actorState2.weaponState; }

    std::uint32_t actorState1;  // 08
    ActorState2   actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor :
    public TESObjectREFR,    // 000
    public MagicTarget,      // 0A0
    public ActorValueOwner,  // 0B8
    public ActorState        // 0C0
{
public:
    static constexpr std::uint32_t kPlayerTeammateBit = 26;

    void InitLoadGame(BGSLoadFormBuffer* a_buf) override;  // 10, compared: 0x69a240

    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5();
    virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9();
    virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD();
    virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1();
    virtual void SlotB2(); virtual void SlotB3();
    virtual void Func180_1405DA450(TESForm* a_weapon, bool a_drawn, bool a_leftHand);  // B4
    virtual void SlotB5(); virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8();
    virtual void SlotB9(); virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC();
    virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0();
    virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4();
    virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8();
    virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC();
    virtual void AttachArrow(const BSTSmartPointer<BipedAnim>& a_biped);  // CD

    PROCESS_TYPE  GetDesiredProcessLevel();                // callee at 0x688e40
    bool          SetProcessLevel(PROCESS_TYPE a_level);   // callee at 0x688ba0
    void          Function6afca0();                        // callee at 0x6afca0; hands the equipped items to the animation graph

    // The level of the actor's process, kNone without a process.
    PROCESS_TYPE GetProcessLevel() const
    {
        return currentProcess ? static_cast<PROCESS_TYPE>(currentProcess->processLevel) : PROCESS_TYPE::kNone;
    }

    bool IsPlayerTeammate() const { return TestBit(boolBits, kPlayerTeammateBit); }

    std::uint64_t     unk0D0[3];         // 0D0
    std::uint32_t     boolBits;          // 0E8
    std::uint32_t     unk0EC;            // 0EC
    std::uint64_t     unk0F0;            // 0F0
    ActorProcess*     currentProcess;    // 0F8
    std::uint64_t     unk100[12];        // 100
    CombatController* combatController;  // 160
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");

class PlayerCharacter : public Actor
{
public:
    void IncreaseTeammatesCount();  // callee at 0x757eb0
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
