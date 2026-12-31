// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; merged units of this project: bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/BSSimpleList.h, bscore/ByteOrder.h, bscore/MemoryManager.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_262b20.h, skyrim_shared/forms/TESFullName_3c8410.h; the project's earlier draft; the pinned image listing).
// Code origin: adapted from the project's earlier draft of 0x3237c0 (drafts/sse-steam-1-7-104) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSMessage::Load, from the project's earlier draft of 0x3237c0 (drafts/sse-steam-1-7-104).
// BGSMessage: EXE_RTTI; class name and base list as the image's type descriptors give them
// MESSAGEBOX_BUTTON, text, conditions, icon, ownerQuest, menuButtons, flags, displayTime, BGSMenuIcon, TESQuest, TESCondition, head, TESConditionItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); text is a plain BSFixedString there
// BGSMessage::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSMessage::InsertButton, a_button, a_after: GUESS(low)
// BGSLocalizedString, BGSLocalizedString::data, LoadLocalizedString, LoadConditions, kButtonContext, a_mod, a_size, button, buffer, context, editorID, questID, iconID, chunkID, kCTDA, kDESC, kDNAM, kEDID, kFULL, kINAM, kITXT, kOBND, kQNAM, kTNAM, kVMAD: GUESS(low)
// TESFile, GetCurrentSubRecordType, SeekNextSubrecord, ReadData, GetChunkSize, isBigEndian, kEditorIDReadLimit, kFormTextContext: from skyrim_shared/forms/TESFile_262b20.h, labelled there
// AutoScrapBuffer, QPtr, kScratchAlignment, AutoMemContext, ByteOrder, Swap, BSSimpleList, AddTail, MemoryManager, Instance, Allocate: from bscore/AutoScrapBuffer_117f070.h and bscore/AutoMemContext.h and bscore/ByteOrder.h and bscore/BSSimpleList.h and bscore/MemoryManager.h, labelled there
// TESForm, PrepareLoad, SetInitialized, LoadScriptData, LoadObjectBound, SetFormEditorID, TESFullName, LoadFullNameChunk, TESDescription, LoadDescriptionChunk: from skyrim_shared/forms/TESForm_262b20.h and skyrim_shared/forms/TESFullName_3c8410.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSSimpleList.h"
#include "bscore/ByteOrder.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "skyrim_shared/forms/TESFullName_3c8410.h"

class BGSMenuIcon;
class TESQuest;
struct TESConditionItem;

// guess: the allocation context while a button is read.
constexpr std::uint32_t kButtonContext = 0x5A;

// A text that is kept in the string tables of the game.
class BGSLocalizedString
{
public:
    BGSLocalizedString();   // callee at 0x20d030
    ~BGSLocalizedString();  // callee at 0x14c670

    void LoadLocalizedString(TESFile* a_mod);  // callee at 0x20d450

    const char* data;  // 00
};
static_assert(sizeof(BGSLocalizedString) == 0x8, "BGSLocalizedString size");

class TESCondition
{
public:
    TESCondition();  // callee at 0x4a67f0
    ~TESCondition();

    void LoadConditions(TESFile* a_mod);  // callee at 0x4a6870

    TESConditionItem* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

class BGSMessage :
    public TESForm,        // 00
    public TESFullName,    // 20
    public TESDescription  // 30
{
public:
    struct MESSAGEBOX_BUTTON
    {
        // Buttons come from the heap of the game.
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        BGSLocalizedString text;        // 00
        TESCondition       conditions;  // 08
    };
    static_assert(sizeof(MESSAGEBOX_BUTTON) == 0x10, "MESSAGEBOX_BUTTON size");

    bool Load(TESFile* a_mod) override;  // compared: 0x3237c0

    // Puts a button into the list behind another one. Without the other one, or when the list does not hold it, the button goes to the front.
    void InsertButton(MESSAGEBOX_BUTTON* a_button, MESSAGEBOX_BUTTON* a_after);  // compared: 0x323f40

    BGSMenuIcon*                     icon;         // 40
    TESQuest*                        ownerQuest;   // 48
    BSSimpleList<MESSAGEBOX_BUTTON*> menuButtons;  // 50
    std::uint32_t                    flags;        // 60
    std::uint32_t                    displayTime;  // 64
};
static_assert(sizeof(BGSMessage) == 0x68, "BGSMessage size");
