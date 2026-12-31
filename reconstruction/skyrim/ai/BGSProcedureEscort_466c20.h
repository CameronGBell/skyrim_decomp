// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; names in merged units of this repository; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureEscort, BGSProcedureEscort::InitFollowers, BGSProcedureEscortExecState::pDestination, ActorState::SetSitSleepState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcedureEscortExecState, EscortedActorsA, ActorHandleArray, ActorHandleArray::Find, kNotFound, data, capacity, size: GUESS(low); names and members as in the merged skyrim/ai/BGSProcedureEscortExecState.h
// ActorHandleArray::Entries, count: GUESS(low); names chosen here
// ObjectListItem, hRef, pObject, iAmount, uiAcquireType, fSortDist, fRadius, ObjectListIterInterface, Iterator, ConstIterator, Begin, End, pItem: GUESS(low); names and members as in the merged skyrim/ai/BGSProcedureKeepAnEyeOn_475f10.h
// BGSPackageDataInt, BGSPackageDataFloat, iValue, fValue, WorldLocation, TESBoundObject, TESPackage: GUESS(low); names as in the merged procedure units
// GetAllowedRadius: GUESS(low); name chosen here
// BGSProcedureEscort::sub_1404055A0, Function467e70: GUESS(low); the names the merged units for these addresses give
// found, i, a_handle, a_array, a_context, a_follower, a_leader, a_destination, a_running, a_minRadius, a_maxRadius, a_ride, unk<offset>, Slot<number>: GUESS(low); names chosen here
// ParameterArray, IPackageData, IAITarget, IPackageDataAIWorldLocationHandle, AITargetContext, BGSPackageDataBool, BGSProcessContext: from skyrim/ai/BGSProcedureSay_482fb0.h, labelled there
// TESObjectREFR, Actor, ActorProcess, g_player3230778, g_invalidHandle219e55c, g_actor31df300: from skyrim_shared/refs/TESObjectREFR_2e0660.h, labelled there
// AIProcess::SetTarget (ActorProcess::SetTarget here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/BGSProcedureSay_482fb0.h"

class TESPackage;
class TESBoundObject;

// One object of a list that a package aims at.
class ObjectListItem : public IAITarget
{
public:
    BSPointerHandle<TESObjectREFR> hRef;           // 10
    TESBoundObject*                pObject;        // 18
    std::int32_t                   iAmount;        // 20
    std::uint32_t                  uiAcquireType;  // 24
    float                          fSortDist;      // 28
    float                          fRadius;        // 2C
};
static_assert(sizeof(ObjectListItem) == 0x30, "ObjectListItem size");

// Walks the entries of a package's object list.
class ObjectListIterInterface
{
public:
    class Iterator
    {
    public:
        ObjectListItem* pItem;  // 00
    };

    class ConstIterator
    {
    public:
        const ObjectListItem* pItem;  // 00
    };

    Iterator      Begin();      // external: 0x451650
    ConstIterator End() const;  // external: 0x451680

    void* unk00;  // 00
};

class BGSPackageDataInt : public IPackageData
{
public:
    std::uint64_t unk08;   // 08
    std::int32_t  iValue;  // 10
};

class BGSPackageDataFloat : public IPackageData
{
public:
    std::uint64_t unk08;   // 08
    float         fValue;  // 10
};

// The place that a package's procedure leads to.
class WorldLocation
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual float GetAllowedRadius() const;  // 0A
};

// The handles of the actors that are being escorted.
// The merged array of BGSProcedureEscortExecState.h is searched for an actor's handle; this search takes the
// handle of whatever reference the package's target gives, so the array is declared here.
struct ActorHandleArray
{
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // The index of the first handle equal to a_handle, or kNotFound.
    std::uint32_t Find(const BSPointerHandle<TESObjectREFR>& a_handle) const
    {
        std::uint32_t found = kNotFound;
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            if (Entries()[i].handle == a_handle.handle) {
                found = i;
            }
        }
        return found;
    }

    // The stored handles.
    const BSPointerHandle<Actor>* Entries() const { return data; }

    BSPointerHandle<Actor>* data;      // 00
    std::uint32_t           capacity;  // 08
    std::uint32_t           unk0C;     // 0C
    std::uint32_t           size;      // 10
    std::uint32_t           unk14;     // 14
};
static_assert(sizeof(ActorHandleArray) == 0x18, "ActorHandleArray size");

std::uint32_t Function467e70(ActorHandleArray& a_array, const BSPointerHandle<Actor>& a_handle);  // external: 0x467e70

class BGSProcedureEscortExecState : public IProcedureTreeExecState
{
public:
    WorldLocation*   pDestination;     // 08
    ActorHandleArray EscortedActorsA;  // 10
};
static_assert(offsetof(BGSProcedureEscortExecState, EscortedActorsA) == 0x10, "BGSProcedureEscortExecState::EscortedActorsA offset");

// The procedure that leads other actors to a place.
class BGSProcedureEscort
{
public:
    virtual ~BGSProcedureEscort();  // 00

    void InitFollowers(BGSProcessContext& a_context) const;
    // Gives a follower the orders to keep to its leader on the way to the place.
    // external: 0x467090
    void sub_1404055A0(Actor* a_follower, Actor* a_leader, IPackageDataAIWorldLocationHandle* a_destination, TESPackage* a_running,
                       float a_minRadius, float a_maxRadius, bool a_ride) const;

    ParameterArray parameters;  // 08
};
