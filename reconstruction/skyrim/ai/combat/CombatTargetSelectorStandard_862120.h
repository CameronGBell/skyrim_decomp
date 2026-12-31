// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatTargetSelectorStandard, CombatTargetSelector, CombatObject: EXE_RTTI
// NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/NiRefObject.h
// AITimer, AITimer::SaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, CombatTargetSelector::SaveGame, CombatTargetSelectorStandard::SaveGame, AITimer::aiTimer, AITimer::timer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer, TESForm, ActorHandle, HandleManager18ff80, ActorPointer18ff80: from the merged headers skyrim_shared/saveload/HandleManager18ff80_442be0.h and BGSSaveGameBuffer_17ad80.h, labelled there
// CombatTargetSelector::unk10, CombatTargetSelector::target, CombatTargetSelector::unk1C, CombatTargetSelector::unk20, CombatTargetSelectorStandard::unk28, a_buffer: GUESS(low)
#pragma once

#include "../../../skyrim_shared/saveload/HandleManager18ff80_442be0.h"

#include <cstddef>
#include <cstdint>
#include "../../../declarations/NiRefObject.h"

struct AITimer
{
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared callee: 0x736e90

    float aiTimer;  // 00
    float timer;    // 04
};

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;                    // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);  // 03; compared callee: 0x854f80
    virtual void          LoadGame(void* a_buffer);               // 04
};

class CombatTargetSelector : public CombatObject
{
public:
    // Writes the base object, the target's form and the two values after it.
    void SaveGame(BGSSaveGameBuffer* a_buffer) override
    {
        CombatObject::SaveGame(a_buffer);
        {
            // The lookup works on a copy of the target's handle.
            const ActorHandle        targetHandle(target);
            const ActorPointer18ff80 targetActor(targetHandle);
            a_buffer->SaveForm(targetActor.get(), 0);
        }
        a_buffer->SaveValue(unk1C);
        a_buffer->SaveValue(unk20);
    }

    void*         unk10;   // 10
    ActorHandle   target;  // 18
    std::uint32_t unk1C;   // 1C
    std::uint32_t unk20;   // 20
};

class CombatTargetSelectorStandard : public CombatTargetSelector
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;  // compared: 0x862120

    AITimer unk28;  // 28
};
static_assert(offsetof(CombatTargetSelectorStandard, target) == 0x18, "CombatTargetSelectorStandard::target offset");
static_assert(offsetof(CombatTargetSelectorStandard, unk28) == 0x28, "CombatTargetSelectorStandard::unk28 offset");
