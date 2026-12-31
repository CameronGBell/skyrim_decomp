// Source exposure: mixed (community headers; CrashLogger PDB names and sibling symbol data through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectWEAP and its parts, ImpactEffectData: from TESObjectWEAP_28b110.h; BSFixedString: from bscore/BSFixedString.h; MemoryManager: from bscore/MemoryManager.h; labelled there
// CopyRangedData288df0: GUESS(low); a name for the callee
// kFormContext, a_size, a_slot, a_source: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/MemoryManager.h"
#include "TESObjectWEAP_28b110.h"

// guess: the memory context of the forms.
constexpr std::uint32_t kFormContext = 0x65;

// Makes a copy of the numbers in the slot; an empty slot gets its own block.
void CopyRangedData288df0(void** a_slot, const void* a_source);  // callee at 0x288df0

inline void* TESObjectWEAP::ImpactEffectData::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}
