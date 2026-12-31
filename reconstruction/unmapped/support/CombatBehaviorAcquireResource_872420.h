// Source exposure: mixed (the pinned image listing; community headers, CrashLogger names and the included combat declarations).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorAcquireResource, GetResource: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer, ReadBSFixedString, LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24); BSFixedString: from bscore/BSFixedString.h, labelled there
// CombatBehavior, CombatBehaviorThread, CombatBehaviorController: from CombatBehaviorSpawnParallel_8708a0.h and the headers it includes, labelled there
// CombatBehaviorResource8720c0, Load, resource, count, flags, request, thread, all constants, unk members and a_ parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../skyrim/ai/combat/CombatBehaviorSpawnParallel_8708a0.h"

class CombatBehaviorResource8720c0;

class BGSLoadGameBuffer
{
public:
    void ReadBSFixedString(BSFixedString& a_string);                                        // callee at 0x637c30
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
};

void GetResource(CombatBehaviorController* a_controller, const BSFixedString& a_name, CombatBehaviorResource8720c0*& a_resource);  // callee at 0x86e370

// Gets a resource before it runs its child, which asks for it in a thread of its own.
class CombatBehaviorAcquireResource : public CombatBehavior
{
public:
    void Load(BGSLoadGameBuffer* a_buffer);  // compared: 0x872420

    static constexpr std::uint32_t kHasRequestBit = 31;

    CombatBehaviorResource8720c0* resource;  // 00
    std::uint32_t                 count;     // 08
    std::uint32_t                 flags;     // 0C
    CombatBehaviorThread*         request;   // 10
};
static_assert(offsetof(CombatBehaviorAcquireResource, flags) == 0x0C, "CombatBehaviorAcquireResource::flags offset");
static_assert(offsetof(CombatBehaviorAcquireResource, request) == 0x10, "CombatBehaviorAcquireResource::request offset");
static_assert(sizeof(CombatBehaviorThread) == 0x198, "CombatBehaviorThread size");
