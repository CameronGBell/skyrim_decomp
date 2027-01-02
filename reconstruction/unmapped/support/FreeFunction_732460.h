// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names; the pinned image listing; the included skyrim_shared/refs/BSPointerHandle_2e7400.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandle_2e7400.h, labelled there
// NiPoint3, x, y, z, TESForm, TESObjectREFR, Actor, TESPackage, DialoguePackage, BGSScene, AIProcess, MenuTopicManager, currentProcess, currentPackage, GetCurrentScene, EndDialogue, a_actor, a_arg1, a_arg2, a_arg3, a_location, unkB1, unkB3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::IsPathing: CRASHLOGGER_PDB(59818@2026.10.24)
// RequestRotate, GetPackageRadiusActorToRefTarget, SetSceneActive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function732460, Function687940, GetPackageThatIsRunning, GetTargetOfConversation, GetActorStartedConversation, GetDistanceSqFromReference, Slot41, Slot01 to Slot3A, Slot3B to Slot40, Slot42 to Slot49, Slot4B to SlotD9, kDialoguePackageType, kDefaultAngleTolerance, g_playerHandle3230774, g_menuTopicManager31df408, position, packType, showAllText, targetHandle, a_process, a_other, a_flag, a_ref, a_angleTolerance, a_secondTarget, a_disabled, a_sameSpace, target, package, targetTalker, starterActor, radius, scene, otherPackage, unk00, unk08, unk20, unk30, unk60, unkB5, unk000, unk028, unk118: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandle_2e7400.h"

class AIProcess;
class Actor;
class BGSScene;
class TESPackage;

// Package type code for in-game dialogue packages.
constexpr std::int8_t kDialoguePackageType = 0x1C;

// Default angle tolerance passed to RequestRotate.
constexpr float kDefaultAngleTolerance = -1.0f;

// Three-component world position vector.
class NiPoint3
{
public:
    // Copies all three coordinates.
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// Singleton tracking active player dialogue menu state.
class MenuTopicManager
{
public:
    std::uint8_t unk00[0xB1];  // 00
    bool         unkB1;        // B1
};
static_assert(offsetof(MenuTopicManager, unkB1) == 0xB1, "MenuTopicManager::unkB1 offset");

extern const BSPointerHandle<Actor> g_playerHandle3230774;    // data at 0x3230774
extern MenuTopicManager*            g_menuTopicManager31df408;  // data at 0x31df408

// Base record for game forms.
class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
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
    virtual void Slot39(); virtual void Slot3A();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Quest scene controlling dialogue playback.
class BGSScene : public TESForm
{
public:
    void SetSceneActive(bool a_flag);  // callee at 0x3a8060

    std::uint8_t unk20[0x92];  // 20
    bool         showAllText;  // B2
    std::uint8_t unkB3[0x2];   // B3
    bool         unkB5;        // B5
};
static_assert(offsetof(BGSScene, showAllText) == 0xB2, "BGSScene::showAllText offset");
static_assert(offsetof(BGSScene, unkB5) == 0xB5, "BGSScene::unkB5 offset");

// Placed world reference.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E();
    virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(bool a_arg1, bool a_arg2, bool a_arg3);  // 41 (0x208)
    virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45();
    virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual BGSScene* GetCurrentScene() const;  // 4A (0x250)
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A();
    virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E();
    virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92();
    virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A();
    virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E();
    virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    float GetDistanceSqFromReference(const TESObjectREFR* a_ref, bool a_disabled, bool a_sameSpace) const;  // callee at 0x2f41e0

    std::uint8_t unk30[0x24];  // 30
    NiPoint3     position;     // 54
};
static_assert(offsetof(TESObjectREFR, position) == 0x54, "TESObjectREFR::position offset");
static_assert(sizeof(TESObjectREFR) == 0x60, "TESObjectREFR size");

// World actor reference.
class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5();
    virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9();
    virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD();
    virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1();
    virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9();
    virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD();
    virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1();
    virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5();
    virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD();
    virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1();
    virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5();
    virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9();
    virtual void EndDialogue();  // DA (0x6D0)

    bool Function687940() const;                                   // callee at 0x687940
    bool RequestRotate(NiPoint3 a_location, float a_angleTolerance);  // callee at 0x6a5bf0
    bool IsPathing() const;                                        // callee at 0x6a6980

    std::uint8_t unk60[0x98];     // 60
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// AI package base form.
class TESPackage : public TESForm
{
public:
    float GetPackageRadiusActorToRefTarget(Actor* a_actor, bool a_secondTarget);  // callee at 0x49e410

    std::uint32_t unk20;     // 20
    std::int8_t   packType;  // 24
};
static_assert(offsetof(TESPackage, packType) == 0x24, "TESPackage::packType offset");

// Dialogue package holding handles to the conversation participants.
class DialoguePackage : public TESPackage
{
public:
    BSPointerHandle<Actor> GetActorStartedConversation() const;  // callee at 0x7b9430
    BSPointerHandle<Actor> GetTargetOfConversation() const;      // callee at 0x7b9450
};

// Actor AI process managing dialogue target and running package.
class AIProcess
{
public:
    TESPackage* GetPackageThatIsRunning();  // callee at 0x6e9a80

    std::uint8_t                   unk000[0x20];    // 000
    TESPackage*                    currentPackage;  // 020
    std::uint8_t                   unk028[0xEC];    // 028
    BSPointerHandle<TESObjectREFR> targetHandle;    // 114
};
static_assert(offsetof(AIProcess, currentPackage) == 0x20, "AIProcess::currentPackage offset");
static_assert(offsetof(AIProcess, targetHandle) == 0x114, "AIProcess::targetHandle offset");

// Updates an actor's active dialogue state against the player or NPC conversation partner.
void Function732460(AIProcess* a_process, Actor* a_actor);  // compared: 0x732460
