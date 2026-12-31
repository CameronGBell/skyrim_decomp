// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3280e0 BGSMusicType::Load
// CI hash: 0x3280e0 ?Load@BGSMusicType@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSMusicType::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kEDID, kFNAM, kOBND, kPNAM, kTNAM, kVMAD, kWNAM, chunkID, buffer, context, editorID, packed, value, size, count, trackIDs, i: GUESS(low)
#include "BGSMusicType_3280e0.h"

constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFNAM = 0x4D414E46;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kPNAM = 0x4D414E50;  // four letters, first one lowest
constexpr std::int32_t kTNAM = 0x4D414E54;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest
constexpr std::int32_t kWNAM = 0x4D414E57;  // four letters, first one lowest

// Reads the music type subrecords: editor ID, scripts, bounds, flags, priority and ducking, fade time and the tracks.
bool BGSMusicType::Load(TESFile* a_mod)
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
        case kFNAM:
            a_mod->ReadData(&flags, sizeof(flags));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(flags);  // the file keeps its numbers in the other byte order
            }
            break;
        case kPNAM:
        {
            // the priority is in the lower half and the ducking in the upper half
            std::uint32_t packed = 0;
            a_mod->ReadData(&packed, sizeof(packed));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(packed);
            }
            const std::uint32_t value = packed;
            priority = static_cast<std::uint8_t>(value);
            ducksOtherMusicBy = static_cast<std::uint16_t>(value >> 16);
            break;
        }
        case kWNAM:
            a_mod->ReadData(&fadeTime, sizeof(fadeTime));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(fadeTime);
            }
            break;
        case kTNAM:
        {
            const std::uint32_t size = a_mod->GetChunkSize();
            const std::uint32_t count = size / sizeof(std::uint32_t);
            tracks.Resize(count);
            std::uint32_t* trackIDs = static_cast<std::uint32_t*>(ThreadScrapBlock::Allocate(size, kScratchAlignment));
            a_mod->ReadData(trackIDs, size);
            for (std::uint32_t i = 0; i < count; ++i) {
                if (a_mod->isBigEndian) {
                    ByteOrder::Swap(trackIDs[i]);
                }
                FormIDStorage::Store(tracks[i], trackIDs[i]);
            }
            ThreadScrapBlock::Deallocate(trackIDs);
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
