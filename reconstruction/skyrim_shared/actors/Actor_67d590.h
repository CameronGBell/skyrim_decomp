// Source exposure: mixed (the pinned image listing; community headers; sibling sources through merged units; CrashLogger PDB names; the image's run-time type information; the sources of the included headers).
// Code origin: declarations after the merged units skyrim_shared/actors/Actor_675e50.h, skyrim_shared/actors/Actor_785fe0.h, skyrim_shared/refs/TESObjectREFR_785fe0.h and skyrim_shared/forms/TESForm_6b3a20.h, checked against the pinned image listing, with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_4_o2.cpp:1139
// Adapted bodies: Actor::UpdateFarSkin, Actor::GetNPC, Actor::GetProcessLevel and GetFormFlag, from the merged skyrim_shared/actors/Actor_675e50.cpp and the headers it includes (CC0-1.0 there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_b_f4.cpp:300 resembles Actor::GetProcessLevel (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fc3510.cpp:292 resembles GetFormFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor, TESObjectREFR, MagicTarget, TESObjectCELL, TESObjectARMO, TESRace, NiCamera, TES, VATS, bhkCharacterController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the merged headers lack the typed slots and the callees used here
// IAnimationGraphManagerHolder: EXE_RTTI STANDIN; through gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h
// AIProcess, BSAnimationGraphEvent, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, OBJ_REFR, RACE_DATA, MagicTarget::SpellDispelData, NiNPShortPoint3, TESBoundObject::BOUND_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BipedAnim, BSTSmartPointer (declared only), BSAnimationGraphManager, MagicCaster, MagicSystem, MagicSystem::CastingSource, CastingSource::kLeftHand, CastingSource::kRightHand, CastingSource::kOther, CastingSource::kInstant, PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::AddObjectToContainer, TESObjectREFR::GetMagicCaster, TESObjectREFR::Get3D2, TESObjectREFR::Is3rdPersonVisible, TESObjectREFR::GetBiped1, TESObjectREFR::GetBiped2, TESObjectREFR::IsDead, TESObjectREFR::data, TESObjectREFR::parentCell, MagicTarget::postUpdateDispelList, MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetHeading, Actor::DrawWeaponMagicHands, Actor::SetPosition, Actor::IsInCombat, Actor::WornArmorChanged, Actor::currentProcess, Actor::race, TESRace::data, RACE_DATA::raceSize, RACE_SIZE, RACE_SIZE::kExtraLarge: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SIT_SLEEP_STATE, SIT_SLEEP_STATE::kIsSleeping, kDying, kUnconcious, PROCESS_TYPE, PROCESS_TYPE::kNone, PROCESS_TYPE::kHigh, RESET_3D_FLAGS, RESET_3D_FLAGS::kModel, RESET_3D_FLAGS::kSkyCellSkin, AIProcess::processLevel, AIProcess::Set3DUpdateFlag, AIProcess::GetCharController, bhkCharacterController::lodDistance, VATS_MODE, VATS_MODE::kKillCam, VATS::VATSMode, VATS::target, TES::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::UpdateAnimation, Actor::UpdateAnimation, Actor::ProcessTracking, a_delta: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// a_object, a_extraList, a_count, a_fromRefr, a_source, a_firstPerson, a_notEssential, a_ignoreRaceSettings, a_draw, a_pos, a_updateCharController, a_cell, a_position, a_player, a_ref, a_actor, a_flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWorldCamera_1405B6060, TESObjectREFR::GetItemCount: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::RemoveFarSkinObject, Actor::GetProcessLevel, Actor::GetNPC, AIProcess::SetFarGeometry, TES::GetCellPriority, ModelLoader, ModelLoader::QueueReference, ModelLoader::GetSingleton, IO_TASK_PRIORITY, GetFormFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// VATS::GetTimeScale: GUESS(low); a member of CameraState8083d0 in the merged unit of that address
// AIProcess::HasFarGeometry, AIProcess::Function723b60, Actor::Function67da60, Actor::Function6afef0, Actor::Function6abb90, Actor::CanTrack, Actor::UpdateFarSkin, GetSqrDistance, g_vats31a5720, g_frameTime3275608, g_player3230778, g_tes32303b8, g_modelLoader219e5e8, g_trackingRangeSetting209ff00, g_largeActorTrackingRangeSetting209ff48, kSkyCellFlag: GUESS(low)
// Slot*, unk*, a_far, a_priority, a_allowQueueing, a_bit, a_changedItem, a_from, a_to, difference, sqrDistance, farDistance, farAway, npc: GUESS(low)
// FORM, FORM_GROUP, TESFile, FormID, FormType, NiNPShortPoint3::x, NiNPShortPoint3::y, NiNPShortPoint3::z, BOUND_DATA::boundMin, BOUND_DATA::boundMax, TESBoundObject::boundData, a_form, BSEventNotifyControl, BSTEventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/BSTEventSink.h
// TESObject, TESBoundObject, TESNPC, BGSLoadFormBuffer, BGSSaveFormBuffer, ExtraDataList, TESFileArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views of TESObject, TESBoundObject and TESNPC
// TESNPC::farSkin: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::InitParts, TESNPC::usFarDistance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_biped, a_initWorn: GUESS(low)
// ActorState, ActorValueOwner, IPostAnimationChannelUpdateFunctor, BSHandleRefObject, NiAVObject, NiPoint3, NiPointer, Setting: from the included headers, labelled there
// TESForm::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling uses the same name
// TESForm::Activate: CRASHLOGGER_PDB(59818@2026.10.24); the PDB uses the same name
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bsmain/Setting_965d00.h"
#include "../../gamebryo/nimain/NiAVObject_6a30c0.h"
#include "../refs/BSPointerHandle_4792c0.h"
#include "ActorState_785fe0.h"
#include "../forms/TESForm.h"
#include "../../declarations/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSAnimationGraphManager;
class BipedAnim;
class ExtraDataList;
class FORM;
class FORM_GROUP;
class MagicCaster;
class PlayerCharacter;
class TESBoundObject;
class TESFile;
class TESObjectREFR;
struct TESFileArray;
enum class BSEventNotifyControl : int;
struct BSAnimationGraphEvent;
class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

template <class T>
class BSTSmartPointer;
template <class Event>
class BSTEventSource;

using FormID = std::uint32_t;

enum class FormType : std::uint8_t;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

// Partial view: the virtual functions after those of a form are left out.
class TESObject : public TESForm
{
};

// What can be placed in the world. Partial view: the virtual functions after those of a form are left out.
class TESBoundObject : public TESObject
{
public:
    // The bounds of an object, as two corners.
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };
    static_assert(sizeof(BOUND_DATA) == 0xC, "BOUND_DATA size");

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

namespace MagicSystem
{
    enum class CastingSource
    {
        kLeftHand = 0,
        kRightHand = 1,
        kOther = 2,
        kInstant = 3
    };
}

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kIsSleeping = 7
};

// Life states that the included header does not name.
constexpr ACTOR_LIFE_STATE kDying = static_cast<ACTOR_LIFE_STATE>(1);
constexpr ACTOR_LIFE_STATE kUnconcious = static_cast<ACTOR_LIFE_STATE>(3);

// How closely the game simulates an actor.
enum class PROCESS_TYPE : std::int32_t
{
    kNone = -1,
    kHigh = 0
};

// The parts of a 3D model that a rebuild covers.
enum class RESET_3D_FLAGS : std::uint32_t
{
    kModel = 1 << 0,
    kSkyCellSkin = 1 << 7
};

enum class RACE_SIZE : std::uint32_t
{
    kExtraLarge = 3
};

struct RACE_DATA
{
    std::uint64_t unk00[8];  // 00
    RACE_SIZE     raceSize;  // 40
};
static_assert(offsetof(RACE_DATA, raceSize) == 0x40, "RACE_DATA::raceSize offset");

// A race. Partial view: the bases after the first one are left out.
class TESRace : public TESForm
{
public:
    std::uint64_t unk20[25];  // 20
    RACE_DATA     data;       // E8
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");

// A piece of armor. Partial view: the bases after the first one and the members are left out.
class TESObjectARMO : public TESBoundObject
{
};

// The base record of a person or creature. Partial view: the bases after the first one are left out.
class TESNPC : public TESBoundObject
{
public:
    void InitParts(TESObjectREFR* a_ref, const BSTSmartPointer<BipedAnim>& a_biped, bool a_initWorn);  // callee at 0x3c2ae0

    std::uint64_t  unk030[49];     // 030
    std::uint16_t  unk1B8;         // 1B8
    std::uint16_t  usFarDistance;  // 1BA
    std::uint32_t  unk1BC;         // 1BC
    std::uint64_t  unk1C0[10];     // 1C0
    TESObjectARMO* farSkin;        // 210
};
static_assert(offsetof(TESNPC, usFarDistance) == 0x1BA, "TESNPC::usFarDistance offset");
static_assert(offsetof(TESNPC, farSkin) == 0x210, "TESNPC::farSkin offset");

// A place inside, or a piece of the outside world. Partial view: the second base and its own functions and members are left out.
class TESObjectCELL : public TESForm
{
};

// Partial view: its own functions and members are left out.
class NiCamera : public NiAVObject
{
};

const NiCamera* GetWorldCamera_1405B6060();  // callee at 0x65c480

// Moves a character through the physics world. Partial view: the second base is left out.
class bhkCharacterController : public NiRefObject
{
public:
    std::uint64_t unk010[81];   // 010
    std::uint32_t unk298;       // 298
    float         lodDistance;  // 29C
};
static_assert(offsetof(bhkCharacterController, lodDistance) == 0x29C, "bhkCharacterController::lodDistance offset");

// What the game keeps about an actor that it simulates. Partial view.
class AIProcess
{
public:
    void                    SetFarGeometry(bool a_far);                 // callee at 0x701e20
    bool                    HasFarGeometry() const;                     // callee at 0x701e40
    bhkCharacterController* GetCharController() const;                  // callee at 0x722110
    void                    Function723b60(Actor* a_actor);             // callee at 0x723b60; guess: carries on a knocked down actor's state
    void                    Set3DUpdateFlag(RESET_3D_FLAGS a_flags);    // callee at 0x724600

    std::uint64_t unk000[38];    // 000
    std::uint32_t unk130;        // 130
    std::uint16_t unk134;        // 134
    std::uint8_t  unk136;        // 136
    std::uint8_t  processLevel;  // 137
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// A placed object.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    ~TESObjectREFR() override;  // 00
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr);  // 5A
    virtual void Slot5B();  // 5B
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual bool Is3rdPersonVisible() const;  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void UpdateAnimation(float a_delta);  // 7D, callee at 0x2fd930
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    std::int32_t GetItemCount(TESBoundObject* a_object);  // callee at 0x2e8630

    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68[7];    // 68
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// What magic can act on.
class MagicTarget
{
public:
    struct SpellDispelData;

    virtual ~MagicTarget();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06() = 0;  // 06
    virtual void Slot07() = 0;  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// A person or creature. Partial view: the members after the last one here are left out.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    ~Actor() override;                             // 00
    void UpdateAnimation(float a_delta) override;  // 7D, compared: 0x67d590
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4
    virtual void SlotA5();  // A5
    virtual void DrawWeaponMagicHands(bool a_draw);  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SetPosition(const NiPoint3& a_pos, bool a_updateCharController);  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6() = 0;  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void SlotDA();  // DA
    virtual void SlotDB();  // DB
    virtual void SlotDC();  // DC
    virtual void SlotDD();  // DD
    virtual void SlotDE();  // DE
    virtual void SlotDF();  // DF
    virtual void SlotE0();  // E0
    virtual void SlotE1();  // E1
    virtual void SlotE2();  // E2
    virtual bool IsInCombat() const;  // E3
    virtual void SlotE4();  // E4
    virtual void SlotE5();  // E5
    virtual void SlotE6();  // E6
    virtual void SlotE7();  // E7
    virtual void SlotE8();  // E8
    virtual void SlotE9();  // E9
    virtual void SlotEA();  // EA
    virtual void SlotEB();  // EB
    virtual void SlotEC();  // EC
    virtual void SlotED();  // ED
    virtual void SlotEE();  // EE
    virtual void SlotEF();  // EF
    virtual void SlotF0();  // F0
    virtual void SlotF1();  // F1
    virtual void SlotF2();  // F2
    virtual void SlotF3();  // F3
    virtual void SlotF4();  // F4
    virtual void SlotF5();  // F5
    virtual void SlotF6();  // F6
    virtual void SlotF7();  // F7
    virtual void SlotF8();  // F8
    virtual void SlotF9();  // F9
    virtual void SlotFA();  // FA
    virtual void SlotFB();  // FB
    virtual void SlotFC();  // FC
    virtual void SlotFD();  // FD
    virtual void SlotFE();  // FE
    virtual void SlotFF();  // FF
    virtual void Slot100();  // 100
    virtual void Slot101();  // 101
    virtual void Slot102();  // 102
    virtual void Slot103();  // 103
    virtual void Slot104();  // 104
    virtual void Slot105();  // 105
    virtual void Slot106();  // 106
    virtual void Slot107();  // 107
    virtual void Slot108();  // 108
    virtual void Slot109();  // 109
    virtual void Slot10A();  // 10A
    virtual void Slot10B();  // 10B
    virtual void Slot10C();  // 10C
    virtual void Slot10D();  // 10D
    virtual void Slot10E();  // 10E
    virtual void Slot10F();  // 10F
    virtual void Slot110();  // 110
    virtual void Slot111();  // 111
    virtual void Slot112();  // 112
    virtual void Slot113();  // 113
    virtual void Slot114();  // 114
    virtual void Slot115();  // 115
    virtual void Slot116();  // 116
    virtual void Slot117();  // 117
    virtual void Slot118();  // 118
    virtual void Slot119();  // 119
    virtual void Slot11A();  // 11A
    virtual void Slot11B();  // 11B
    virtual void Slot11C();  // 11C
    virtual void Slot11D();  // 11D
    virtual void Slot11E();  // 11E
    virtual void Slot11F();  // 11F
    virtual void Slot120();  // 120
    virtual void WornArmorChanged(TESForm* a_changedItem);  // 121
    virtual void ProcessTracking(float a_delta);  // 122
    virtual void Slot123(float a_delta);  // 123
    virtual void Slot124();  // 124
    virtual void Slot125();  // 125
    virtual void Slot126();  // 126
    virtual void Slot127();  // 127

    void RemoveFarSkinObject();                             // callee at 0x676030
    void Function67da60();                                  // callee at 0x67da60; guess: prepares the animation graph
    bool Function6abb90(const PlayerCharacter* a_player);   // callee at 0x6abb90
    void Function6afef0();                                  // callee at 0x6afef0; guess: updates the 3D model

    // The process level, or none without a process.
    PROCESS_TYPE GetProcessLevel() const
    {
        return currentProcess ? static_cast<PROCESS_TYPE>(currentProcess->processLevel) : PROCESS_TYPE::kNone;
    }
    // The actor's base record.
    TESNPC* GetNPC() const { return static_cast<TESNPC*>(data.objectReference); }

    // Whether the actor is awake and on its feet, so that it can look at things.
    bool CanTrack() const
    {
        return actorState1.lifeState != kUnconcious && !IsDead(true) && actorState1.lifeState != kDying &&
               actorState1.knockState == KNOCK_STATE_ENUM::kNormal && actorState1.sitSleepState != SIT_SLEEP_STATE::kIsSleeping;
    }

    void UpdateFarSkin();

    std::uint64_t unk0E8[2];       // 0E8
    AIProcess*    currentProcess;  // 0F8
    std::uint64_t unk100[31];      // 100
    TESRace*      race;            // 1F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

// The aiming mode, which also runs the kill camera. Partial view.
class VATS
{
public:
    enum VATS_MODE : std::uint32_t
    {
        kKillCam = 4
    };

    float GetTimeScale();  // callee at 0x8083d0

    std::uint64_t    unk00[4];   // 00
    VATS_MODE        VATSMode;   // 20
    std::uint32_t    unk24;      // 24
    std::uint64_t    unk28[14];  // 28
    NiPointer<Actor> target;     // 98
};
static_assert(offsetof(VATS, target) == 0x98, "VATS::target offset");

enum IO_TASK_PRIORITY : std::int32_t
{
};

class TES;
class ModelLoader;
extern VATS*            g_vats31a5720;           // data at 0x31a5720
extern float            g_frameTime3275608;      // data at 0x3275608
extern PlayerCharacter* g_player3230778;         // data at 0x3230778
extern TES*             g_tes32303b8;            // data at 0x32303b8
extern ModelLoader*     g_modelLoader219e5e8;    // data at 0x219e5e8

extern Setting g_trackingRangeSetting209ff00;            // data at 0x209ff00
extern Setting g_largeActorTrackingRangeSetting209ff48;  // data at 0x209ff48

// The loaded part of the game world. Partial view.
class TES
{
public:
    static TES* GetSingleton() { return g_tes32303b8; }

    IO_TASK_PRIORITY GetCellPriority(const TESObjectCELL* a_cell, const NiPoint3* a_position);  // callee at 0x1a3b50
};

class ModelLoader
{
public:
    static ModelLoader* GetSingleton() { return g_modelLoader219e5e8; }

    void QueueReference(TESObjectREFR* a_ref, IO_TASK_PRIORITY a_priority, bool a_allowQueueing);  // callee at 0x195c90
};

// guess: marks a cell high above the ground, where a far away skin is used.
constexpr std::uint32_t kSkyCellFlag = 13;

// Whether one bit of the form flags is set.
inline bool GetFormFlag(const TESForm* a_form, std::uint32_t a_bit) { return ((a_form->formFlags >> a_bit) & 1) != 0; }

// The squared distance between two points.
inline float GetSqrDistance(const NiPoint3& a_from, const NiPoint3& a_to)
{
    const NiPoint3 difference = a_to - a_from;
    float          sqrDistance = difference.x * difference.x;
    sqrDistance += difference.y * difference.y;
    sqrDistance += difference.z * difference.z;
    return sqrDistance;
}

// Puts the far away skin on an actor in a sky cell that is far from the camera, and takes it off again when the actor
// is not there or not far away. The function at 0x675e50 does the same and also tells whether the skin was put on.
inline void Actor::UpdateFarSkin()
{
    if (GetProcessLevel() == PROCESS_TYPE::kHigh) {
        bool farAway = false;
        if (parentCell && GetFormFlag(parentCell, kSkyCellFlag)) {
            const TESNPC*  npc = GetNPC();
            TESObjectARMO* farSkin = npc->farSkin;
            if (farSkin && !Function6abb90(g_player3230778)) {
                const float sqrDistance = GetSqrDistance(data.location, GetWorldCamera_1405B6060()->world.translate);
                const float farDistance = npc->usFarDistance;
                if (farDistance > 0.0f && sqrDistance > farDistance * farDistance) {
                    farAway = true;
                    if (!currentProcess->HasFarGeometry()) {
                        currentProcess->SetFarGeometry(true);
                        if (GetItemCount(farSkin) == 0) {
                            AddObjectToContainer(farSkin, nullptr, 1, nullptr);
                        }
                        if (Get3D2()) {
                            GetNPC()->InitParts(this, GetBiped2(), true);
                            ModelLoader::GetSingleton()->QueueReference(this, TES::GetSingleton()->GetCellPriority(parentCell, nullptr), true);
                            currentProcess->Set3DUpdateFlag(static_cast<RESET_3D_FLAGS>(
                                static_cast<std::uint32_t>(RESET_3D_FLAGS::kModel) | static_cast<std::uint32_t>(RESET_3D_FLAGS::kSkyCellSkin)));
                        }
                    }
                }
            }
        }
        if (!farAway) {
            RemoveFarSkinObject();
        }
    }
}
