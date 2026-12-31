// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, InventoryChanges, InventoryChanges::IItemChangeVisitor, (anonymous namespace)::WarmthCalcFunc: EXE_RTTI
// Actor::GetWarmthRating: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetInventoryChanges, InventoryChanges::VisitWornItems, IItemChangeVisitor::Visit, ShouldVisit, Unk_03, ActorValueOwner::GetActorValue, InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// objectReference, rotation, position, parentCell, loadedData, extraList, unk88, refScale, modelState, preDestroyed: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESBoundObject: from the included header, labelled there
// handleRefObject, animationGraphEvents, animationGraphHolder, unk94, unk98, Actor::unk0A0, Actor::actorValueOwner, WarmthCalcFunc::warmth, VisitResult: GUESS(low)
#pragma once

#include <cstdint>

#include "../forms/TESForm.h"

class InventoryEntryData;
class TESObjectCELL;

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                          // 00
    virtual float GetActorValue(std::uint32_t a_value);  // 01
};

class InventoryChanges
{
public:
    enum class VisitResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };

    class IItemChangeVisitor
    {
    public:
        virtual ~IItemChangeVisitor() {}                                                         // 00
        virtual VisitResult Visit(InventoryEntryData* a_entryData) = 0;                          // 01
        virtual bool        ShouldVisit(InventoryEntryData* a_entryData, TESBoundObject* a_object);  // 02
        virtual VisitResult Unk_03(InventoryEntryData* a_entryData, void* a_arg2, bool* a_arg3);     // 03
    };

    void VisitWornItems(IItemChangeVisitor& a_visitor);
};

class TESObjectREFR : public TESForm
{
public:
    InventoryChanges* GetInventoryChanges();  // callee at 0x22b2c0

    std::uint64_t handleRefObject[2];     // 20, a base class in the community headers
    std::uint64_t animationGraphEvents;   // 30, a base class in the community headers
    std::uint64_t animationGraphHolder;   // 38, a base class in the community headers
    TESBoundObject* objectReference;      // 40
    float rotation[3];                    // 48
    float position[3];                    // 54
    TESObjectCELL* parentCell;            // 60
    void* loadedData;                     // 68
    std::uint64_t extraList[3];           // 70
    std::uint64_t unk88;                  // 88
    std::uint16_t refScale;               // 90
    std::int8_t modelState;               // 92
    bool preDestroyed;                    // 93
    std::uint32_t unk94;                  // 94
    std::uint64_t unk98;                  // 98
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    float GetWarmthRating();  // compared: 0x41de80

    std::uint8_t    unk0A0[0x18];
    ActorValueOwner actorValueOwner;  // B8, a base class in the community headers
};
