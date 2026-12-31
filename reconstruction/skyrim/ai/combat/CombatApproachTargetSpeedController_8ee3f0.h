// Source exposure: mixed (the executable's run-time type information; through the merged save buffer header, community declarations and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin at 0x451420
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatApproachTargetSpeedController, CombatPathSpeedController, CombatObject: EXE_RTTI
// CombatObject::GetObjectType, CombatObject::SaveGame, CombatApproachTargetSpeedController::SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot is the one the merged combat objects use for saving
// CombatObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AITimer, AITimer::SaveGame, AITimer::aiTimer, AITimer::timer: CRASHLOGGER_PDB(59818@2026.10.24)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, RefrPointer18ff80, a_handle, a_out, a_buffer: GUESS(low); the image looks this handle up through 0x18ff80, a further copy of the lookup
// CombatObject::refCount, CombatObject::unk0C, CombatApproachTargetSpeedController::targetHandle, CombatApproachTargetSpeedController::unk14, CombatApproachTargetSpeedController::unk18, CombatApproachTargetSpeedController::unk1C, CombatApproachTargetSpeedController::unk20, CombatApproachTargetSpeedController::timer24, CombatApproachTargetSpeedController::unk2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using RefrPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<TESObjectREFR>>;

class AITimer
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x736e90

    float aiTimer;  // 00
    float timer;    // 04
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

class CombatObject
{
public:
    virtual ~CombatObject();                              // 00
    virtual void          DeleteThis();                   // 01
    virtual std::uint32_t GetObjectType();                // 02
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 03; callee at 0x854f80

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");

class CombatPathSpeedController : public CombatObject
{
};

class CombatApproachTargetSpeedController : public CombatPathSpeedController
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;  // compared: 0x8ee3f0

    ObjectRefHandle targetHandle;  // 10
    float           unk14;         // 14
    float           unk18;         // 18
    float           unk1C;         // 1C
    float           unk20;         // 20
    AITimer         timer24;       // 24
    float           unk2C;         // 2C
};
static_assert(offsetof(CombatApproachTargetSpeedController, targetHandle) == 0x10, "CombatApproachTargetSpeedController::targetHandle offset");
static_assert(offsetof(CombatApproachTargetSpeedController, timer24) == 0x24, "CombatApproachTargetSpeedController::timer24 offset");
static_assert(offsetof(CombatApproachTargetSpeedController, unk2C) == 0x2C, "CombatApproachTargetSpeedController::unk2C offset");
