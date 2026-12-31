// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts; sibling symbol data through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the two equipment slots and the last attack read, which the sibling keeps in a global, are not in the image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAttackDataMap, BGSAttackData, AttackData, AttackDataTable, BSFixedString: from BGSAttackDataMap_44a880.h; TESFile: from skyrim_shared/forms/TESFile_262b20.h; ByteOrder: from bscore/ByteOrder.h; labelled there
// BGSAttackDataMap::Load: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetEmptyString, NonNullFixedString, a_text: GUESS(low); as in the merged bscore/NonNullFixedString_bda0f0.h, whose string class is another view
// Function449bb0: GUESS(low); the name of the merged unit skyrim_shared/forms/FreeFunction_449bb0.h
// kAttackDataChunk, kAttackRaceChunk, a_data, a_file, a_owner, attack, attackPointer, name, raceID: GUESS(low)
#pragma once

#include <cstdint>

#include "BGSAttackDataMap_44a880.h"

// The names of the parts of a race record that hold an attack ("ATKD") and the race to take attacks from ("ATKR").
constexpr std::int32_t kAttackDataChunk = 0x444B5441;
constexpr std::int32_t kAttackRaceChunk = 0x524B5441;

void Function449bb0(AttackData& a_data, TESFile* a_file);  // callee at 0x449bb0; reads the numbers of an attack

// The string without characters that stands in for a missing name.
const BSFixedString& GetEmptyString();  // callee at 0x17eed0

// A string that is never null: a missing text gives the empty string.
class NonNullFixedString : public BSFixedString
{
public:
    explicit NonNullFixedString(const char* a_text) : BSFixedString(a_text)
    {
        if (!a_text) {
            Copy(GetEmptyString());
        }
    }
};
