// Source exposure: mixed (the pinned image listing; community headers and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ActorProcess, middleHigh: names from the merged skyrim/ai/ActorProcess_720580.h
// QueueEquip720f80, EquipParams720f80, EquipRequest720f80, MiddleHighData720f80, SetActor734400, firstRequest, next, object, params, equip, extraData, count, slot, kEquipContext, unk<offset>: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

class Actor;
class BGSEquipSlot;
class ExtraDataList;
class TESBoundObject;

constexpr std::uint32_t kEquipContext = 0x71;

// How an object is put on or taken off.
struct EquipParams720f80
{
    EquipParams720f80() :
        extraData(nullptr), count(1), slot(nullptr), unk18(nullptr), unk20(false), unk21(false), unk22(true), unk23(false), unk24(false)
    {
    }

    // Tells whether both are about the same stack and slot.
    bool IsSameItem(const EquipParams720f80& a_other) const { return extraData == a_other.extraData && slot == a_other.slot; }

    ExtraDataList* extraData;  // 00
    std::uint32_t  count;      // 08
    BGSEquipSlot*  slot;       // 10
    void*          unk18;      // 18
    bool           unk20;      // 20
    bool           unk21;      // 21
    bool           unk22;      // 22
    bool           unk23;      // 23
    bool           unk24;      // 24
};
static_assert(sizeof(EquipParams720f80) == 0x28, "EquipParams720f80 size");

// A change of equipment that waits.
struct EquipRequest720f80
{
    EquipRequest720f80() : next(nullptr), object(nullptr), unk38(nullptr), equip(false) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void SetActor734400(Actor* a_actor);  // callee at 0x734400

    EquipRequest720f80* next;    // 00
    TESBoundObject*     object;  // 08
    EquipParams720f80   params;  // 10
    void*               unk38;   // 38
    bool                equip;   // 40
};
static_assert(sizeof(EquipRequest720f80) == 0x48, "EquipRequest720f80 size");

struct MiddleHighData720f80
{
    std::uint8_t        unk00[0x188];  // 000
    EquipRequest720f80* firstRequest;  // 188
};
static_assert(offsetof(MiddleHighData720f80, firstRequest) == 0x188, "firstRequest offset");

class ActorProcess
{
public:
    // Appends a change of equipment unless the same one already waits.
    void QueueEquip720f80(Actor* a_actor, bool a_equip, TESBoundObject* a_object, const EquipParams720f80& a_params);  // compared: 0x720f80

    void*                 middleLow;   // 00
    MiddleHighData720f80* middleHigh;  // 08
};
