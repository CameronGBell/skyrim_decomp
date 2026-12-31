// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except GetText, which follows the solved 0x159afa0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManager::lastFileName, BGSSaveLoadManager::lastFileNameLength: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManagerEvent, BSTEventSource, BSTEventSource::SendEvent, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the event is passed by reference here and by pointer in that header
// BGSSaveLoadManagerEvent::eventType, BGSSaveLoadManagerEvent::isFinished: GUESS(low); named as in bscore/BSTEventSink_BGSSaveLoadManagerEvent__5b9100.h
// BGSSaveLoadManager::~BGSSaveLoadManager, BGSSaveLoadManager::ProcessEvent, BSTEventSink::ProcessEvent, BSEventNotifyControl, RaceSexMenuEvent, RaceSexMenuEvent::NameChangedEvent, BSSaveDataEvent, BSSystemEvent, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/BSTEventSink.h
// BSTEventSource::unk00: GUESS(low)
// BSWin32SaveDataSystemUtility, BSWin32SaveDataSystemUtility::~BSWin32SaveDataSystemUtility, BSWin32SaveDataSystemUtility::CreateSaveDirectory, a_pathName, a_ignoreINI, BSWin32SaveDataSystemUtility::PrepareFileSavePath, a_fileName, a_dst, a_tmpSave, BSWin32SaveDataSystemUtility::Unk_03, BSWin32SaveDataSystemUtility::Unk_04, BSWin32SaveDataSystemUtility::Unk_05, BSWin32SaveDataSystemUtility::Unk_06, BSWin32SaveDataSystemUtility::Unk_07, BSWin32SaveDataSystemUtility::Unk_08, BSWin32SaveDataSystemUtility::Unk_09, BSWin32SaveDataSystemUtility::Unk_0A, BSWin32SaveDataSystemUtility::Unk_0B, BSWin32SaveDataSystemUtility::Unk_0C, BSWin32SaveDataSystemUtility::Unk_0D, BSWin32SaveDataSystemUtility::Unk_0E, BSWin32SaveDataSystemUtility::Unk_0F, BSWin32SaveDataSystemUtility::Unk_10, BSWin32SaveDataSystemUtility::Unk_11: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the object is this class is inferred from the call shapes
// a_pattern, a_first, a_second: GUESS(low); with the result type, as in the solved unit BGSSaveLoadManager_623870.h
// BSWin32SaveDataSystemUtility::Unk_12, BSWin32SaveDataSystemUtility::Unk_13, BSWin32SaveDataSystemUtility::Unk_14, BSWin32SaveDataSystemUtility::Unk_15, BSWin32SaveDataSystemUtility::Unk_16, BSWin32SaveDataSystemUtility::Unk_17: GUESS(low); named as in bsinput/BSWin32SaveDataSystemUtility_159ab20.h
// a_file, a_request: GUESS(low)
// GetSaveDataSystemUtility: GUESS(low); named as in the solved unit BGSSaveLoadManager_623870.h
// Obj159b3b0, Obj159b3b0::Function159b3b0, a_arg1, a_arg2, a_arg3, Obj159b3b0::unk00, Obj159b3b0::unk08, Obj159b3b0::unk0C, Obj159b3b0::unk0E, Obj159b3b0::unk10: GUESS(low) STANDIN; copied from unmapped/support/Obj159b3b0.h with two more calls declared
// Obj159b3b0::Function159b420, Obj159b3b0::Function159b440, a_value: GUESS(low)
// BGSSaveLoadManager::GetText, g_emptyText1b58020: GUESS(low); named as in BSSaveDataSystemUtility_159afa0.h
// BGSSaveLoadManager::Function624de0, BGSSaveLoadManager::unk070, g_flag20b5500: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "BSWin32SaveDataSystemUtility_623080.h"
#include "../../declarations/BSTEventSink.h"

extern const char g_emptyText1b58020[];  // rva: 0x1b58020
extern bool g_flag20b5500;               // rva: 0x20b5500

// Partial view.
class BGSSaveLoadManager :
    public BSTEventSink<BSSaveDataEvent>,                     // 000
    public BSTEventSink<RaceSexMenuEvent::NameChangedEvent>,  // 008
    public BSTEventSink<BSSystemEvent>,                       // 010
    public BSTEventSource<BGSSaveLoadManagerEvent>            // 018
{
public:
    ~BGSSaveLoadManager() override;

    BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSource<BSSaveDataEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const RaceSexMenuEvent::NameChangedEvent* a_event, BSTEventSource<RaceSexMenuEvent::NameChangedEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSource<BSSystemEvent>* a_eventSource) override;

    bool Function624de0();  // compared: 0x624de0

    // The last file name, or the empty text when there is none.
    const char* GetText() const
    {
        return lastFileName ? lastFileName : g_emptyText1b58020;
    }

    std::uint8_t                            unk070[0x1D0];       // 070
    const char*                             lastFileName;        // 240
    std::uint16_t                           lastFileNameLength;  // 248
};
static_assert(offsetof(BGSSaveLoadManager, lastFileName) == 0x240, "lastFileName offset");
static_assert(offsetof(BGSSaveLoadManager, lastFileNameLength) == 0x248, "lastFileNameLength offset");
