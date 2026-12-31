// Source exposure: mixed (the sibling momusdigital/f4_decomp@ac7151ed; community headers; CrashLogger PDB names; names from the 2013 linker map symbol file; the pinned image listing).
// Code origin: the body follows the sibling momusdigital/f4_decomp@ac7151ed; offsets and calls come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: declared in skyrim_shared/refs/BSPointerHandleLookup.h
// AIProcess, TESObjectREFR, Actor, formType, target, middleHigh, high, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled ActorCharacter there
// TESObjectREFR::GetDistanceBetweenSquared: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as the merged unit skyrim/ai/Actor.h
// ProcessFollow_Low, SetTargetForPackage: GUESS(low); chosen here, some after similar names of the sibling
// AddToProcedureIndexRunning: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCurrentProcessType: SYMBOLS(tesv-2013-map); as the merged unit skyrim/ai/Actor.h
// IsAlarmed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as the merged unit skyrim/ai/Actor.h
// ProcessFollow, ProcessFollow_MiddleHigh, ProcessFollow_High: GUESS(low); named after ProcessFollow_Low, which the function calls for an actor without the higher processes
// Function675680: GUESS(low); as the merged unit unmapped/support/Obj675680.cpp
// RemoveFleeTarget: GUESS(low); after the name of the merged unit skyrim_shared/actors/Actor_694720.cpp
// Form6ecc80, ReferencePointer6ecc80, unk00, unk08, unk18, unk118, unk13A, unk1B, unk30: GUESS(low); names chosen here
// apActor, apOther, apTarget, abIgnoreDisabled, abIgnoreWorldspace, abFlag, abOther, aiArg, aiDelta: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;

// The start of a form: only the type byte is read.
class Form6ecc80
{
public:
    static constexpr std::uint8_t kActorCharacter = 0x3E;

    virtual ~Form6ecc80();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};

// A reference.
class TESObjectREFR : public Form6ecc80, public BSHandleRefObject
{
public:
    float GetDistanceBetweenSquared(const TESObjectREFR* apOther, bool abIgnoreDisabled, bool abIgnoreWorldspace) const;  // external: 0x2f41e0
};

// The process of an actor.
class AIProcess
{
public:
    void ProcessFollow(Actor* apActor, std::int32_t aiArg);
    void ProcessFollow_Low(Actor* apActor);                                  // external: 0x6eca70
    void ProcessFollow_MiddleHigh(Actor* apActor, bool abFlag, std::int32_t aiArg);             // external: 0x72d040
    void ProcessFollow_High(Actor* apActor, bool abFlag, std::int32_t aiArg, bool abOther);    // external: 0x707c70
    bool SetTargetForPackage(Actor* apActor);                               // external: 0x7200b0
    void AddToProcedureIndexRunning(Actor* apActor, std::int32_t aiDelta);  // external: 0x6e9b70

    std::uint8_t                   unk00[0x8];    // 00
    void*                          middleHigh;    // 08
    void*                          high;          // 10
    std::uint8_t                   unk18[0xFC];   // 18
    BSPointerHandle<TESObjectREFR> target;        // 114
    std::uint8_t                   unk118[0x22];  // 118
    bool                           unk13A;        // 13A
};
static_assert(offsetof(AIProcess, target) == 0x114, "AIProcess::target offset");

// An actor.
class Actor : public TESObjectREFR
{
public:
    void         Function675680();                          // external: 0x675680
    std::int32_t GetCurrentProcessType() const;             // external: 0x675520
    bool         IsAlarmed() const;                         // external: 0x681d60
    void         RemoveFleeTarget(TESObjectREFR* apTarget);  // external: 0x694720

    std::uint8_t unk30[0xC8];     // 30
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

using ReferencePointer6ecc80 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;
