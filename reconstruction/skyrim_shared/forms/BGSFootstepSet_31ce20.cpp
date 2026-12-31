// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x31ce20 BGSFootstepSet::Load
// CI hash: 0x31ce20 ?Load@BGSFootstepSet@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSFootstepSet::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kDATA, kEDID, kOBND, kVMAD, kXCNT, kFootstepSetForm, chunkID, buffer, context, editorID, counts, size, left, footstepIDs, set, entry, i: GUESS(low)
#include "BGSFootstepSet_31ce20.h"

constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest
constexpr std::int32_t kXCNT = 0x544E4358;  // four letters, first one lowest

// The form type of footstep sets.
constexpr std::uint32_t kFootstepSetForm = 111;

// Reads the footstep set subrecords: editor ID, scripts, bounds, the length of each list, and the footsteps of all lists.
bool BGSFootstepSet::Load(TESFile* a_mod)
{
    std::uint32_t counts[kSetCount];
    if (a_mod && a_mod->GetFormType() == kFootstepSetForm) {
        PrepareLoad(*a_mod);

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
            case kXCNT:
                if (a_mod->GetChunkSize() == sizeof(counts)) {
                    a_mod->ReadData(counts, sizeof(counts));
                    if (a_mod->isBigEndian) {
                        for (std::uint32_t i = 0; i < kSetCount; ++i) {
                            ByteOrder::Swap(counts[i]);  // the file keeps its numbers in the other byte order
                        }
                    }
                }
                break;
            case kDATA:
            {
                const std::uint32_t size = a_mod->GetChunkSize();
                if (size != 0) {
                    std::uint32_t left = size / sizeof(std::uint32_t);
                    std::uint32_t* footstepIDs = static_cast<std::uint32_t*>(ThreadScrapBlock::Allocate(size, kScratchAlignment));
                    a_mod->ReadWords(footstepIDs, left);
                    for (std::uint32_t set = 0; set < kSetCount; ++set) {
                        BSTArray<BGSFootstep*>& entry = entries[set];
                        entry.RemoveAll();
                        entry.Reserve(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&entry), entry._capacity, counts[set], sizeof(BGSFootstep*));
                        entry.Resize(counts[set]);
                        // the ids are handed out from the last one to the first
                        for (std::uint32_t i = 0; i < counts[set]; ++i) {
                            FormIDStorage::Store(entry[i], footstepIDs[--left]);
                        }
                    }
                    ThreadScrapBlock::Deallocate(footstepIDs);
                }
                break;
            }
            }
            if (!a_mod->SeekNextSubrecord()) {
                break;
            }
        }
    }
    return true;
}
