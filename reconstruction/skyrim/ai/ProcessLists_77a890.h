// Source exposure: mixed (community declarations; sibling game-code names through bscore/BSTArray_3aa130.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included headers name theirs
// ProcessLists, allProcesses: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the four lists are declared
// PROCESS_TYPE: CRASHLOGGER_PDB(59818@2026.10.24); from the generated header
// ActorHandle: STANDIN GUESS(low); as the merged units name the handles
// AddReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/actors/Actor_6959f0.h, whose declaration names the function
// native, a_actor, a_level, unk000: GUESS(low)
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3aa130.h"
#include "generated/crashlogger_pdb/types/PROCESS_TYPE.h"

// Names an actor that may be gone.
struct ActorHandle
{
    std::uint32_t native;  // 00
};

using ActorHandleArray = BSTArray<ActorHandle, BSTArrayHeapAllocator>;

// The lists of actors by process level.
class ProcessLists
{
public:
    void AddReference(const ActorHandle& a_actor, PROCESS_TYPE a_level);  // compared: 0x77a890

    std::uint8_t      unk000[0x90];     // 000
    ActorHandleArray* allProcesses[4];  // 090
};
static_assert(offsetof(ProcessLists, allProcesses) == 0x90, "ProcessLists::allProcesses offset");
