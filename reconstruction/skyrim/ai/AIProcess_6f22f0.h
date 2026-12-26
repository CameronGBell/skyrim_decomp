// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via the included skyrim_shared/forms/TESForm.h; community and Fallout 3 sibling declarations via the included gamebryo/nimain/NiAVObject.h; CrashLogger PDB names; 2013 map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// RandomlyPlaySpecialIdles, SetupSpecialIdle, middleLow, middleHigh, high: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::IsPathing, Actor::IsMoving, ExtraDataList::GetPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess_6f22f0, Actor_6f22f0, ExtraDataList_6f22f0, TESPackage_6f22f0, HighProcessData_6f22f0, PlayerCamera_6f22f0, TESRace_6f22f0, RefHandle_6f22f0: STANDIN GUESS(low)
// Get3D2, currentState, cameraStates, sitSleepState, boolBits, extraList, packType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 70 and the members at the offsets the listing shows
// DEFAULT_OBJECT, kActionIdle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BGSDefaultObjectManager.h
// Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F: GUESS(low)
// IsPlayingIdle_674750, GetSitTargetHandle_725300, IsParalyzed, nativeHandle, unk00, unk08, unk20, unk25, unk48, unk128, unk71, unkC8bits, unkC8high, unkCC, unkEC, unk1F8, unk200, unk27C, unk278, unk348, unk30: GUESS(low)
// a_actor, a_action, a_idle, a_arg5, a_arg6, a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/A/AIProcess.h, SetupSpecialIdle
// range, package, elapsed: GUESS(low)
// g_specialIdleTimer324418c, g_specialIdleStart32441a8, g_specialIdleDelay32441b0, g_tickScale20ccad4, g_unk_20ccad8, g_unk_20a05f8, g_unk_20a0610, g_player3230778, g_playerCamera31a5478, g_invalidHandle219e55c: GUESS(low)
// Unlockce43d0, Functionce43d0: GUESS(low); declared and labelled in the included bscore/Unlockce43d0.h
// GetPackageThatIsRunning: SYMBOLS(tesv-2013-map)
// TESForm: declared and labelled in the included skyrim_shared/forms/TESForm.h
// NiAVObject, worldBound, radius: declared and labelled in the included gamebryo/nimain/NiAVObject.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/Unlockce43d0.h"
#include "gamebryo/nimain/NiAVObject.h"
#include "skyrim_shared/forms/TESForm.h"

enum DEFAULT_OBJECT
{
    kActionIdle = 64
};

struct RefHandle_6f22f0
{
    std::uint32_t nativeHandle;  // 00
};

class TESPackage_6f22f0 : public TESForm
{
public:
    std::uint32_t unk20;   // 20
    std::uint8_t packType;  // 24
    std::uint8_t unk25[0x23];  // 25
    void* unk48;           // 48
};
static_assert(offsetof(TESPackage_6f22f0, unk48) == 0x48, "unk48 offset");

class ExtraDataList_6f22f0
{
public:
    TESPackage_6f22f0* GetPackage();  // callee at 0x164cc0
};

class TESRace_6f22f0 : public TESForm
{
public:
    std::uint8_t unk20[0x108];  // 20
    std::int32_t unk128;        // 128
};
static_assert(offsetof(TESRace_6f22f0, unk128) == 0x128, "unk128 offset");

class Actor_6f22f0 : public TESForm
{
public:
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
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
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

    bool IsPathing() const;          // callee at 0x6a6980
    bool IsMoving() const;           // callee at 0x6aefa0
    bool IsPlayingIdle_674750();     // callee at 0x674750; guess: the name
    bool IsParalyzed() const { return static_cast<bool>((boolBits >> 31) & 1); }

    std::uint8_t unk20[0x50];             // 20
    ExtraDataList_6f22f0 extraList;       // 70
    std::uint8_t unk71[0x57];             // 71
    std::uint32_t unkC8bits : 14;         // C8
    std::uint32_t sitSleepState : 4;      // C8
    std::uint32_t unkC8high : 14;         // C8
    std::uint8_t unkCC[0x1C];             // CC
    std::uint32_t boolBits;              // E8
    std::uint8_t unkEC[0x10C];            // EC
    TESRace_6f22f0* unk1F8;               // 1F8
    std::uint8_t unk200[0x7C];            // 200
    std::uint32_t unk27C : 3;             // 27C
};
static_assert(offsetof(Actor_6f22f0, extraList) == 0x70, "extraList offset");
static_assert(offsetof(Actor_6f22f0, boolBits) == 0xE8, "boolBits offset");
static_assert(offsetof(Actor_6f22f0, unk1F8) == 0x1F8, "unk1F8 offset");

struct HighProcessData_6f22f0
{
    std::uint8_t unk00[0x278];  // 00
    float unk278;               // 278
    std::uint8_t unk27C[0xCC];  // 27C
    void* unk348;               // 348
};
static_assert(offsetof(HighProcessData_6f22f0, unk348) == 0x348, "unk348 offset");

class PlayerCamera_6f22f0
{
public:
    virtual ~PlayerCamera_6f22f0();   // 00

    std::uint8_t unk08[0x20];         // 08
    void* currentState;               // 28
    std::uint8_t unk30[0x88];         // 30
    void* cameraStates[2];            // B8
};
static_assert(offsetof(PlayerCamera_6f22f0, cameraStates) == 0xB8, "cameraStates offset");

extern float g_specialIdleTimer324418c;
extern std::int64_t g_specialIdleStart32441a8;
extern std::int64_t g_specialIdleDelay32441b0;
extern float g_tickScale20ccad4;
extern float g_unk_20ccad8;
extern float g_unk_20a05f8;
extern float g_unk_20a0610;
extern Actor_6f22f0* g_player3230778;
extern PlayerCamera_6f22f0* g_playerCamera31a5478;
extern const std::uint32_t g_invalidHandle219e55c;

// The per-actor AI state.
class AIProcess_6f22f0
{
public:
    void RandomlyPlaySpecialIdles(Actor_6f22f0* a_actor);
    bool SetupSpecialIdle(Actor_6f22f0* a_actor, DEFAULT_OBJECT a_action, void* a_idle, bool a_arg5, bool a_arg6, void* a_target);  // callee at 0x6f0a20
    TESPackage_6f22f0* GetPackageThatIsRunning();  // callee at 0x6e9a80
    RefHandle_6f22f0 GetSitTargetHandle_725300();   // callee at 0x725300; guess: the name

    void* middleLow;                 // 00
    void* middleHigh;                // 08
    HighProcessData_6f22f0* high;    // 10
};
