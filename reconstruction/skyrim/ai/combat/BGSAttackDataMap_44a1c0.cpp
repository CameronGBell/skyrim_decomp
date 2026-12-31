// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts; sibling symbol data through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the two equipment slots and the last attack read, which the sibling keeps in a global, are not in the image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x44a1c0 BGSAttackDataMap::Load
// Adapted bodies: BGSAttackDataMap::Load (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_3_o2.cpp:889, CC0-1.0)
#include "BGSAttackDataMap_44a1c0.h"

#include "../../../bscore/BSTArray_3c39c0.h"
#include "../../../bscore/ByteOrder.h"
#include "../../../skyrim_shared/forms/TESFile_262b20.h"

// Reads the current part of the record: an attack, which is followed by its event name, or the race to take attacks from.
void BGSAttackDataMap::Load(TESForm*, TESFile* a_file)
{
    switch (a_file->GetCurrentSubRecordType()) {
    case kAttackRaceChunk: {
        std::uint32_t raceID = 0;
        a_file->ReadData(&raceID, sizeof(raceID));
        if (a_file->isBigEndian) {
            ByteOrder::Swap(raceID);
        }
        defaultDataRace = reinterpret_cast<TESRace*>(static_cast<std::uintptr_t>(raceID));
    } break;
    case kAttackDataChunk: {
        BGSAttackData* const           attack = new BGSAttackData;
        const NiPointer<BGSAttackData> attackPointer(attack);
        Function449bb0(attack->data, a_file);
        a_file->SeekNextSubrecord();
        // NOTE: original asks for the type of the event name part and does not use the answer.
        a_file->GetCurrentSubRecordType();
        BSTArray<char, BSScrapArrayAllocator> name(a_file->actualChunkSize);
        a_file->ReadChunk(name.QBuffer());
        attack->event.Copy(NonNullFixedString(name.QBuffer()));
        attackDataMap.SetAt(attack->event, attackPointer);
    } break;
    }
}
