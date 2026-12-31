// Source exposure: mixed (community declarations through the included headers; the executable's run-time type information; the pinned image listing; the included skyrim_shared/refs/BSPointerHandle_484c30.h and skyrim_shared/saveload/BGSSaveGameBuffer.h, labelled there; declarations compared with skyrim/ai/BGSProcedureAcquireExecState_45e700.h, skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0.h, skyrim/ai/IAIWorldLocation.h and skyrim_shared/refs/BSPointerHandleLookup.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged unit skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0 (same class family, MIT); what differs is read from the pinned image listing
// Adapted bodies: BGSProcedureShoutExecState::SaveGame follows BGSProcedureDialogueActivateExecState::SaveGame in skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0.cpp (this project, MIT)
// BGSProcedureShoutExecState: EXE_RTTI
// ActorHandle, ObjectRefHandle, TESForm, get: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/refs/BSPointerHandle_484c30.h, labelled there
// ActorPointer18ff80, RefrPointer17ebe0: GUESS(low); from skyrim_shared/refs/BSPointerHandle_484c30.h, labelled there
// BGSSaveGameBuffer, SaveForm, SaveValue: from skyrim_shared/saveload/BGSSaveGameBuffer.h, labelled there
// IProcedureTreeExecState: EXE_RTTI STANDIN; declared again because skyrim/ai/BGSProcedureAcquireExecState_45e700.h, which has the same slots, brings the handle classes of skyrim_shared/refs/BSPointerHandleLookup.h, and these clash with those of skyrim_shared/refs/BSPointerHandle_484c30.h
// IAIWorldLocation: EXE_RTTI STANDIN; declared again because skyrim/ai/IAIWorldLocation.h has none of the slots used here and skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0.h, which has them, brings the other handle classes
// handle, reference, pointer: GUESS(low); the other labels are in the header of this unit
// 0x484c30 BGSProcedureShoutExecState::SaveGame
// IProcedureTreeExecState::Unk01 to IProcedureTreeExecState::Unk05: GUESS(low)
// BGSProcedureShoutExecState::SaveGame, unk08, unk0C, unk10, unk14, location, procedure, form, unk30, target, unk38, unk3C, actor, IAIWorldLocation::GetTypeName, IAIWorldLocation::SaveGame, IAIWorldLocation::Slot01 to IAIWorldLocation::Slot12, Function639b90, a_text, a_flags, a_buffer, a_context, hasLocation, hasProcedure: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandle_484c30.h"
#include "../../skyrim_shared/saveload/BGSSaveGameBuffer.h"

// guess: writes a text to the save
void Function639b90(BGSSaveGameBuffer* a_buffer, const char* a_text, std::uint32_t a_flags);  // callee at 0x639b90

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();                                   // 00
    virtual void Unk01();                                                 // 01
    virtual void Unk02();                                                 // 02
    virtual void Unk03();                                                 // 03
    virtual void Unk04();                                                 // 04
    virtual void Unk05();                                                 // 05
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context);  // 06
};

class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual const char* const& GetTypeName();            // 13
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 14
};

class BGSProcedureShoutExecState : public IProcedureTreeExecState
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context) override;  // compared: 0x484c30

    std::uint32_t            unk08;      // 08
    std::uint32_t            unk0C;      // 0C
    std::uint32_t            unk10;      // 10
    std::uint32_t            unk14;      // 14
    IAIWorldLocation*        location;   // 18
    IProcedureTreeExecState* procedure;  // 20
    TESForm*                 form;       // 28
    std::uint32_t            unk30;      // 30
    ObjectRefHandle          target;     // 34
    std::uint32_t            unk38;      // 38
    std::uint32_t            unk3C;      // 3C
    ActorHandle              actor;      // 40
};
static_assert(offsetof(BGSProcedureShoutExecState, location) == 0x18, "BGSProcedureShoutExecState::location offset");
static_assert(offsetof(BGSProcedureShoutExecState, actor) == 0x40, "BGSProcedureShoutExecState::actor offset");
