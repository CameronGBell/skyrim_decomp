// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; merged units of this project: bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/BSSimpleList.h, bscore/ByteOrder.h, bscore/MemoryManager.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_262b20.h, skyrim_shared/forms/TESFullName_3c8410.h; the project's earlier draft; the pinned image listing).
// Code origin: adapted from the project's earlier draft of 0x3237c0 (drafts/sse-steam-1-7-104) and written from the pinned image listing.
// Adapted bodies: BGSMessage::Load, from the project's earlier draft of 0x3237c0 (drafts/sse-steam-1-7-104).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3237c0 BGSMessage::Load
// CI hash: 0x3237c0 ?Load@BGSMessage@@UEAA_NPEAVTESFile@@@Z
#include "BGSMessage_3237c0.h"

constexpr std::int32_t kCTDA = 0x41445443;  // four letters, first one lowest
constexpr std::int32_t kDESC = 0x43534544;  // four letters, first one lowest
constexpr std::int32_t kDNAM = 0x4D414E44;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kINAM = 0x4D414E49;  // four letters, first one lowest
constexpr std::int32_t kITXT = 0x54585449;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kQNAM = 0x4D414E51;  // four letters, first one lowest
constexpr std::int32_t kTNAM = 0x4D414E54;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// Reads the message subrecords: bounds, editor ID, scripts, description, name, the buttons
// with their conditions, the display time, the owner quest, the menu icon and the flags.
bool BGSMessage::Load(TESFile* a_mod)
{
    PrepareLoad(*a_mod);
    SetInitialized(false);

    MESSAGEBOX_BUTTON* button = nullptr;
    for (std::int32_t chunkID = a_mod->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_mod->GetCurrentSubRecordType()) {
        switch (chunkID) {
        case kOBND:
            LoadObjectBound(a_mod);
            break;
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
        case kDESC:
            TESDescription::LoadDescriptionChunk(this, a_mod);
            break;
        case kCTDA:
            // Conditions belong to the button read last.
            if (button) {
                button->conditions.LoadConditions(a_mod);
            }
            break;
        case kFULL:
            TESFullName::LoadFullNameChunk(this, a_mod);
            break;
        case kITXT:
        {
            AutoMemContext context(kButtonContext);
            button = new MESSAGEBOX_BUTTON;
            button->text.LoadLocalizedString(a_mod);
            menuButtons.AddTail(button);
            break;
        }
        case kTNAM:
            a_mod->ReadData(&displayTime, sizeof(displayTime));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(displayTime);  // the file keeps its numbers in the other byte order
            }
            break;
        case kQNAM:
        {
            std::uint32_t questID = 0;
            a_mod->ReadData(&questID, sizeof(questID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(questID);
            }
            ownerQuest = reinterpret_cast<TESQuest*>(questID);  // the form id; the form is looked up later
            break;
        }
        case kINAM:
        {
            std::uint32_t iconID = 0;
            a_mod->ReadData(&iconID, sizeof(iconID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(iconID);
            }
            icon = reinterpret_cast<BGSMenuIcon*>(iconID);
            break;
        }
        case kDNAM:
            a_mod->ReadData(&flags, sizeof(flags));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(flags);
            }
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
