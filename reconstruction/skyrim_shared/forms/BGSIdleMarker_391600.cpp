// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x391600 BGSIdleMarker::Load
// CI hash: 0x391600 ?Load@BGSIdleMarker@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSIdleMarker::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kEDID, kIDLA, kIDLC, kIDLF, kIDLT, kMODL, kMODT, kOBND, kVMAD, chunkID, buffer, context, editorID, count: GUESS(low)
#include "BGSIdleMarker_391600.h"

constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kIDLA = 0x414C4449;  // four letters, first one lowest
constexpr std::int32_t kIDLC = 0x434C4449;  // four letters, first one lowest
constexpr std::int32_t kIDLF = 0x464C4449;  // four letters, first one lowest
constexpr std::int32_t kIDLT = 0x544C4449;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// Reads the idle marker subrecords: editor ID, scripts, bounds, model, and the flags, number, list and timer of its idles.
bool BGSIdleMarker::Load(TESFile* a_mod)
{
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
        case kMODL:
        case kMODT:
            TESModel::LoadSubrecord(this, a_mod);
            break;
        case kIDLF:
            a_mod->ReadData(&idleFlags, sizeof(idleFlags));
            break;
        case kIDLC:
        {
            AutoMemContext context(kFormTextContext);
            if (a_mod->GetChunkSize() == sizeof(idleCount)) {
                a_mod->ReadData(&idleCount, sizeof(idleCount));
            } else {
                std::uint32_t count = 0;
                a_mod->ReadData(&count, sizeof(count));
                if (a_mod->isBigEndian) {
                    ByteOrder::Swap(count);
                }
                idleCount = static_cast<std::uint8_t>(count);
            }
            ResizeIdles();
            break;
        }
        case kIDLA:
            LoadIdleFormIDs1d83c0(a_mod, idleCount, &idles);
            break;
        case kIDLT:
            a_mod->ReadData(&timerCheckForIdle, sizeof(timerCheckForIdle));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(timerCheckForIdle);
            }
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
