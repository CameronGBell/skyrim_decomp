// Source exposure: mixed (the pinned image listing and run-time names, community declarations, sibling sources and symbols through included headers).
// Code origin: adapted from the project unit and sibling code credited below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b2fc0 TESEyes::Load
// CI hash: 0x3b2fc0 ?Load@TESEyes@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: TESEyes::Load follows the merged skyrim_shared/forms/TESSound_388640.cpp record loop (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_1_f4.cpp:455, CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_1_f4.cpp:455
// TESEyes::Load: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); record loop only. The header credits the inherited method name.
#include "TESEyes.h"

// Load one eye record, including its name, icon and single byte of flags.
bool TESEyes::Load(TESFile* file)
{
    if (file->GetFormType() != 0xD) {
        return false;
    }
    Function1e6900(this, file);
    while (const std::int32_t type = file->GetCurrentSubRecordType()) {
        switch (type) {
        case kEditorID: {
            const AutoMemContext context(0x65);
            const AutoScrapBuffer buffer(file->actualChunkSize, 8);
            char* const editorID = static_cast<char*>(buffer.data);
            // The read limit is fixed even though the allocation uses the chunk size.
            file->ReadData(editorID, 0x200);
            SetFormEditorID(editorID);
            break;
        }
        case kScripts:
            Function1e6640(this, file);
            break;
        case kObjectBounds:
            LoadObjectBound(file);
            break;
        case 'ATAD':
            file->ReadData(&flags, sizeof(flags));
            break;
        case 'LLUF':
            ReadName(this, file);
            break;
        case 'NOCI':
            ReadIcon(this, file);
            break;
        }
        if (!file->SeekNextSubrecord()) {
            break;
        }
    }
    Finish(true);
    return true;
}
