// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x28f600 BGSEncounterZone::Load
// CI hash: 0x28f600 ?Load@BGSEncounterZone@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSEncounterZone::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kDATA, kEDID, kOBND, kVMAD, kEncounterZoneForm, kMaxLevelFormVersion, chunkID, buffer, context, editorID, reader: GUESS(low)
#include "BGSEncounterZone_28f600.h"

constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of encounter zones.
constexpr FormType kEncounterZoneForm = static_cast<FormType>(103);
// guess: files of an earlier form version know no highest level.
constexpr std::uint16_t kMaxLevelFormVersion = 39;

// Reads the encounter zone subrecords: editor ID, scripts, bounds, and the owner, location and levels.
bool BGSEncounterZone::Load(TESFile* a_mod)
{
    if (static_cast<FormType>(a_mod->GetFormType()) != kEncounterZoneForm) {
        return false;
    }
    PrepareLoad(*a_mod);
    SetInitialized(false);

    for (std::int32_t chunkID = a_mod->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_mod->GetCurrentSubRecordType()) {
        switch (chunkID) {
        case kEDID:
        {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
            char* editorID = static_cast<char*>(buffer.QPtr());
            a_mod->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            LoadScriptData(a_mod);
            break;
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kDATA:
        {
            {
                ChunkReader reader(a_mod);
                reader.ReadForm(data.zoneOwner);
                reader.ReadForm(data.location);
                reader.ReadByte(data.ownerRank);
                reader.ReadByte(data.minLevel);
                reader.ReadByte(data.flags);
                reader.ReadByte(data.maxLevel);
            }
            if (a_mod->formVersion < kMaxLevelFormVersion) {
                data.maxLevel = 0;
            }
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
