// Source exposure: mixed (community declarations through merged units; CrashLogger PDB names and layouts; the pinned image listing; the Fallout 4 sibling decompilation for the shape of the method only).
// Code origin: original reconstruction from the pinned image listing; names are labelled below; the Skyrim calls, offsets and helpers come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_f_o2.cpp:724 (PlayerCharacter::Set3D, CC0-1.0); the null-model cleanup and base-call shape follow it
// Adapted bodies: the branch shape of PlayerCharacter::Set3D, after the sibling source above; the smart-pointer release helpers are the merged units bscore/BSTSmartPointer.h, gamebryo/nimain/NiPointer.h and skyrim_shared/actors/BipedAnim_217d30.h.
// BipedAnim, BipedAnim::~BipedAnim, BipedAnim::DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/actors/BipedAnim_217d30.h, which labels the fields of BipedAnim
// BSAudioManager: as the merged unit bsaudio/BSAudioManager_ccbc20.h declares it; GetSingleton: as the merged units bsaudio/BSSoundHandle_cc9610.h name 0xcca610; BSAudioManager::RemoveOutputOverride: declared here as a member for the free function at 0xccb690 (bsaudio/BSAudioManager_ccb690.h)
// ShadowSceneNode::UpdateAlwaysRenderObject: matched unit bsshader/ShadowSceneNode_Tls (0x150e1f0); ShadowSceneNode::RemoveLightAssociations: matched unit bsshader/ShadowSceneNode_150dbf0 (0x150dbf0); PlayerCamera::Function8f8e70: the merged unit skyrim/camera/PlayerCamera_8f8e70 names 0x8f8e70 so and clears the first-person camera state's camera object; Function76f7a0: the merged unit unmapped/support/FreeFunction_76f7a0 (0x76f7a0) dispatches two default sound objects to two scene objects
// PlayerCharacter, TESObjectREFR, Actor, largeBiped, firstPerson3D, biped: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; g_shadowSceneNode is data at 0x20d68b0 and g_playerCamera31a5478 is data at 0x31a5478, as the merged units name them
// Set3D (slot 6C): CRASHLOGGER_PDB(59818@2026.10.24)
// Get3D1 (slot 6F): GUESS(low)
// TESObjectREFR::Get3D2, PlayerCharacter::Get3D2 (slot 70): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as the merged PlayerCharacter_747af0 unit labels the override
// cachedNodes: GUESS(low); partial name for the pointer array at 0xA30 that the method clears
// g_firstPersonSkeleton3244aa8: GUESS(low); the node looked up from firstPerson3D at 0x7476ea and 0x74772a
// a_object, a_queue3DTasks, p3D, kCachedNodeCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "BipedAnim_217d30.h"
#include "bscore/BSTSmartPointer.h"
#include "gamebryo/nimain/NiPointer.h"

class NiAVObject : public NiRefObject
{
public:
    virtual ~NiAVObject();  // 00
};

class NiNode : public NiAVObject
{
public:
    virtual ~NiNode();  // 00
};

// The root of the scene graph the player's models are attached to.
class ShadowSceneNode
{
public:
    void UpdateAlwaysRenderObject(NiAVObject* a_object, bool a_notify, bool a_add);  // callee at 0x150e1f0
    void RemoveLightAssociations(NiAVObject* a_filter);                             // callee at 0x150dbf0
};

extern ShadowSceneNode* g_shadowSceneNode;  // data at 0x20d68b0

// The camera the first-person state belongs to.
class PlayerCamera
{
public:
    void Function8f8e70();  // callee at 0x8f8e70; clears the first-person state's camera object
};

extern PlayerCamera* g_playerCamera31a5478;  // data at 0x31a5478

// The audio manager.
class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();                   // callee at 0xcca610
    void RemoveOutputOverride(NiAVObject* a_object);         // callee at 0xccb690
};

// The player-side sound targets are dispatched after the models change.
void Function76f7a0(void* a_first, void* a_second);  // callee at 0x76f7a0

// The node the first-person state keeps for the first-person skeleton.
extern NiAVObject* g_firstPersonSkeleton3244aa8;  // data at 0x3244aa8

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t gap008[0x18];  // 008
};
static_assert(sizeof(TESForm) == 0x20, "TESForm partial size");

class TESObjectREFR : public TESForm
{
public:
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();  // 01 to 08
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();  // 09 to 10
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();  // 11 to 18
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();  // 19 to 20
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();  // 21 to 28
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();  // 29 to 30
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();  // 31 to 38
    virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();  // 39 to 40
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();  // 41 to 48
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();  // 49 to 50
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();  // 51 to 58
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();  // 59 to 60
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();  // 61 to 68
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks);  // 69 to 6C
    virtual void Slot6D(); virtual void Slot6E();  // 6D to 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;                    // 70

    std::uint8_t gap020[0x70 - 0x20];  // 020
    std::uint8_t gap070[0xA0 - 0x70];  // 070
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR partial size");

class Actor : public TESObjectREFR
{
public:
    void Set3D(NiAVObject* a_object, bool a_queue3DTasks) override;  // 6C, compared: 0x6715d0

    std::uint8_t gap0A0[0x268 - 0xA0];  // 0A0
    BSTSmartPointer<BipedAnim> biped;   // 268
    std::uint8_t gap270[0x2B8 - 0x270]; // 270
};
static_assert(offsetof(Actor, biped) == 0x268, "Actor::biped offset");
static_assert(sizeof(Actor) == 0x2B8, "Actor partial size");

class PlayerCharacter : public Actor
{
public:
    static constexpr std::size_t kCachedNodeCount = 20;

    void Set3D(NiAVObject* a_object, bool a_queue3DTasks) override;  // compared: 0x747b90
    NiAVObject* Get3D1(bool a_firstPerson) const override;           // 6F
    NiAVObject* Get3D2() const override;                             // 70

    std::uint8_t gap2B8[0x8F8 - 0x2B8];          // 2B8
    BSTSmartPointer<BipedAnim> largeBiped;       // 8F8
    NiPointer<NiNode> firstPerson3D;             // 900
    std::uint8_t gap908[0xA30 - 0x908];          // 908
    NiAVObject* cachedNodes[kCachedNodeCount];   // A30
};
static_assert(offsetof(PlayerCharacter, largeBiped) == 0x8F8, "PlayerCharacter::largeBiped offset");
static_assert(offsetof(PlayerCharacter, firstPerson3D) == 0x900, "PlayerCharacter::firstPerson3D offset");
static_assert(offsetof(PlayerCharacter, cachedNodes) == 0xA30, "PlayerCharacter::cachedNodes offset");
static_assert(sizeof(PlayerCharacter::cachedNodes) == 0xA0, "PlayerCharacter cached node array size");
