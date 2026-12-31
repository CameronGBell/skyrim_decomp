// Source exposure: mixed (pinned image listing, CrashLogger PDB, community declarations, sibling code and symbols through the included headers).
// Code origin: original actor creation with the allocation context via bscore/AutoMemContext.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); as labelled in AutoMemContext.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Actor_3d86b0, currentProcess, boolBits, updateTargetTimer, criticalStage, currentCombatTarget, boolFlags, formFlags, formId, formGameFlags, formType, parentCell: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; Actor and TESObjectREFR fields, process offset also in Actor_73c5c0.h
// GetTemporaryActor_3d86b0, g_temporaryActor_3d86b0, g_temporaryHandle_3d86b0, kActorContext: GUESS(low); inferred from the actor constructor and handle creation
// ActorHandle_3d86b0, Process_3d86b0, SetTemporary, CreateRefHandle, value, a_flag, a_size, Cell_3d86b0, unk00, unk1B, unk68, unkF4, unk100, unk108, unk208, context: GUESS(low)
// AutoMemContext, MemoryManager: declared and labelled by their headers
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

struct ActorHandle_3d86b0
{
    // Start with no actor.
    ActorHandle_3d86b0() : value(0) {}

    std::uint32_t value;  // 00
};

class Process_3d86b0;
class Cell_3d86b0;

class Actor_3d86b0
{
public:
    explicit Actor_3d86b0(bool a_flag);  // callee at 0x739280
    void SetTemporary();  // callee at 0x1e6260
    ActorHandle_3d86b0 CreateRefHandle();  // callee at 0x2f60c0

    // Allocate an actor on the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk00[0x10];       // 000
    std::uint32_t formFlags;        // 010
    std::uint32_t formId;           // 014
    std::uint16_t formGameFlags;    // 018
    std::uint8_t formType;          // 01A
    std::uint8_t unk1B[0x45];       // 01B
    Cell_3d86b0* parentCell;        // 060
    std::uint8_t unk68[0x80];       // 068
    std::uint32_t boolBits;         // 0E8
    float updateTargetTimer;        // 0EC
    std::uint32_t criticalStage;    // 0F0
    std::uint32_t unkF4;            // 0F4
    Process_3d86b0* currentProcess; // 0F8
    std::uint32_t unk100;           // 100
    ActorHandle_3d86b0 currentCombatTarget;  // 104
    std::uint8_t unk108[0xFC];      // 108
    std::uint32_t boolFlags;        // 204
    std::uint8_t unk208[0xB0];      // 208
};
static_assert(sizeof(Actor_3d86b0) == 0x2B8, "Actor size");

extern Actor_3d86b0* g_temporaryActor_3d86b0;
extern ActorHandle_3d86b0 g_temporaryHandle_3d86b0;
Actor_3d86b0* GetTemporaryActor_3d86b0();
