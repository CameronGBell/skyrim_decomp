// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x395c00 BGSQuestPerkEntry::LoadPerk
// CI hash: 0x395c00 ?LoadPerk@BGSQuestPerkEntry@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
// BGSQuestPerkEntry::LoadPerk: CRASHLOGGER_PDB(59818@2026.10.24)
// kDATA, kPRKF, kWideStageFormVersion, kQuestDataSize, chunkID, reader, byteValue: GUESS(low)
#include "BGSQuestPerkEntry_395c00.h"

constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kPRKF = 0x464B5250;  // four letters, first one lowest

// guess: files of an earlier form version have the quest stage in one byte.
constexpr std::uint16_t kWideStageFormVersion = 43;
// The number of bytes of the quest data in the file.
constexpr std::uint32_t kQuestDataSize = 8;

// Reads the quest and its stage, up to the end mark of the perk entry.
bool BGSQuestPerkEntry::LoadPerk(TESFile* a_mod)
{
    for (std::int32_t chunkID = a_mod->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_mod->GetCurrentSubRecordType()) {
        switch (chunkID) {
        case kDATA:
        {
            if (a_mod->GetChunkSize() != kQuestDataSize) {
                return false;
            }
            ChunkReader reader(a_mod);
            std::int8_t byteValue;
            reader.ReadForm(quest);
            if (a_mod->formVersion < kWideStageFormVersion) {
                reader.Read(byteValue);
                questStage = byteValue;
                reader.Read(byteValue);
            } else {
                reader.Read(questStage);
            }
            // The last two bytes are read but not used.
            reader.Read(byteValue);
            reader.Read(byteValue);
            break;
        }
        case kPRKF:
            return true;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
