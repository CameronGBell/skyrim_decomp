// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSHandleRefObject::DecRefCount, NiPointer, NiPointer::get, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// BGSProcedureUseMagicExecState, IProcedureTreeExecState: EXE_RTTI; the spell cast sink is the base at 0x8
// BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// BGSProcedureUseMagicExecState::ProcessEvent: CRASHLOGGER_PDB(59818@2026.10.24); the sink's slot 1
// BSTEventSink::ProcessEvent, a_eventSource, BSTEventSource, TESSpellCastEvent, TESSpellCastEvent::object, TESSpellCastEvent::spell, TESForm, TESForm::formID, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// BSEventNotifyControl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// BGSProcedureUseMagicExecState::unk10, BGSProcedureUseMagicExecState::state, BGSProcedureUseMagicExecState::unk18, BGSProcedureUseMagicExecState::spell, BGSProcedureUseMagicExecState::unk40, BGSProcedureUseMagicExecState::casterHandle, BGSProcedureUseMagicExecState::unk48, BGSProcedureUseMagicExecState::pendingCasts, BGSProcedureUseMagicExecState::unk52, kStateWaitingForCast, kStateCast, TESForm::unk08, TESForm::unk18: GUESS(low)
// HandleManager17ebe0, HandleManager17ebe0::value_type, HandleManager17ebe0::GetSmartPointer, RefrPointer17ebe0: GUESS(low); the image looks the handle up through 0x17ebe0, not the 0x17ed00 lookup of the shared header's manager; the same stand-in as the unit skyrim_shared/pathfinding/Pathing_4d7130.h
// BSEventNotifyControl::kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"
#include "../../bscore/BSTEventSink.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x8];  // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm formID offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class HandleManager17ebe0
{
public:
    using value_type = TESObjectREFR;

    static bool GetSmartPointer(const ObjectRefHandle& a_handle, NiPointer<TESObjectREFR>& a_smartPointerOut);
};
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0>;

template <class Event>
class BSTEventSource;

struct TESSpellCastEvent
{
    NiPointer<TESObjectREFR> object;  // 00
    std::uint32_t            spell;   // 08
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

class BGSProcedureUseMagicExecState : public IProcedureTreeExecState, public BSTEventSink<TESSpellCastEvent>
{
public:
    // A state the cast moves out of when the watched caster casts the watched spell.
    static constexpr std::uint32_t kStateWaitingForCast = 6;
    static constexpr std::uint32_t kStateCast = 5;

    BSEventNotifyControl ProcessEvent(const TESSpellCastEvent* a_event, BSTEventSource<TESSpellCastEvent>* a_eventSource) override;

    std::uint32_t   unk10;          // 10
    std::uint32_t   state;          // 14
    std::uint8_t    unk18[0x20];    // 18
    TESForm*        spell;          // 38
    std::uint8_t    unk40[0x4];     // 40
    ObjectRefHandle casterHandle;   // 44
    std::uint8_t    unk48[0x8];     // 48
    std::int16_t    pendingCasts;   // 50
    std::uint8_t    unk52[0xE];     // 52
};
static_assert(offsetof(BGSProcedureUseMagicExecState, state) == 0x14, "BGSProcedureUseMagicExecState state offset");
static_assert(offsetof(BGSProcedureUseMagicExecState, spell) == 0x38, "BGSProcedureUseMagicExecState spell offset");
static_assert(offsetof(BGSProcedureUseMagicExecState, casterHandle) == 0x44, "BGSProcedureUseMagicExecState handle offset");
static_assert(offsetof(BGSProcedureUseMagicExecState, pendingCasts) == 0x50, "BGSProcedureUseMagicExecState counter offset");
static_assert(sizeof(BGSProcedureUseMagicExecState) == 0x60, "the size the image's creator allocates");
