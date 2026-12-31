// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, BGSSaveLoadManager::currentPlayerID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManagerEvent, BSTEventSource, BSTEventSource::SendEvent, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the event is passed by reference here and by pointer in that header
// BGSSaveLoadManagerEvent::eventType, BGSSaveLoadManagerEvent::isFinished: GUESS(low); named as in bscore/BSTEventSink_BGSSaveLoadManagerEvent__5b9100.h
// BGSSaveLoadManager::~BGSSaveLoadManager, BGSSaveLoadManager::ProcessEvent, BSTEventSink, BSTEventSink::~BSTEventSink, BSTEventSink::ProcessEvent, BSEventNotifyControl, BSEventNotifyControl::kContinue, RaceSexMenuEvent, RaceSexMenuEvent::NameChangedEvent, BSSaveDataEvent, BSSystemEvent, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSource::unk00: GUESS(low)
// BSWin32SaveDataSystemUtility, BSWin32SaveDataSystemUtility::~BSWin32SaveDataSystemUtility, BSWin32SaveDataSystemUtility::CreateSaveDirectory, a_pathName, a_ignoreINI, BSWin32SaveDataSystemUtility::PrepareFileSavePath, a_fileName, a_dst, a_tmpSave, BSWin32SaveDataSystemUtility::Unk_03, BSWin32SaveDataSystemUtility::Unk_04, BSWin32SaveDataSystemUtility::Unk_05, BSWin32SaveDataSystemUtility::Unk_06, BSWin32SaveDataSystemUtility::Unk_07, BSWin32SaveDataSystemUtility::Unk_08, BSWin32SaveDataSystemUtility::Unk_09, BSWin32SaveDataSystemUtility::Unk_0A, BSWin32SaveDataSystemUtility::Unk_0B, BSWin32SaveDataSystemUtility::Unk_0C, BSWin32SaveDataSystemUtility::Unk_0D, BSWin32SaveDataSystemUtility::Unk_0E, BSWin32SaveDataSystemUtility::Unk_0F, BSWin32SaveDataSystemUtility::Unk_10, BSWin32SaveDataSystemUtility::Unk_11: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the object is this class is inferred from the call shapes
// a_pattern, a_first, a_second: GUESS(low); with the result type, as in the solved unit BGSSaveLoadManager_623870.h
// BSWin32SaveDataSystemUtility::Unk_12, BSWin32SaveDataSystemUtility::Unk_13, BSWin32SaveDataSystemUtility::Unk_14, BSWin32SaveDataSystemUtility::Unk_15, BSWin32SaveDataSystemUtility::Unk_16, BSWin32SaveDataSystemUtility::Unk_17: GUESS(low); named as in bsinput/BSWin32SaveDataSystemUtility_159ab20.h
// a_file, a_request: GUESS(low)
// GetSaveDataSystemUtility: GUESS(low); named as in the solved unit BGSSaveLoadManager_623870.h
// Obj159b3b0, Obj159b3b0::Function159b3b0, a_arg1, a_arg2, a_arg3, Obj159b3b0::unk00, Obj159b3b0::unk08, Obj159b3b0::unk0C, Obj159b3b0::unk0E, Obj159b3b0::unk10: GUESS(low) STANDIN; copied from unmapped/support/Obj159b3b0.h with two more calls declared
// Obj159b3b0::Function159b420, Obj159b3b0::Function159b440, a_value: GUESS(low)
// BGSSaveLoadManager::CharacterKey::characterID, BGSSaveLoadManager::CharacterKey::isModded: CRASHLOGGER_PDB(59818@2026.10.24); that type has them as the first two words of SaveEntry
// BGSSaveLoadManager::SaveEntry, BGSSaveLoadManager::SaveEntry::lastQuicksave: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager::CharacterKey, a_character, BGSSaveLoadManager::SaveEntry::unk00, BGSSaveLoadManager::Function629e70, BGSSaveLoadManager::Function623080, BGSSaveLoadManager::unk070, BGSSaveLoadManager::kPathSize, BGSSaveLoadManager::kEventType2: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "BSWin32SaveDataSystemUtility_623080.h"
#include "../../bscore/BSFixedString.h"

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                                    // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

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

    static constexpr std::size_t  kPathSize = 0x104;
    static constexpr std::uint8_t kEventType2 = 2;

    // guess: tells one character's saves from another's.
    struct CharacterKey
    {
        std::uint32_t characterID;  // 00
        std::uint32_t isModded;     // 04
    };

    // Partial view: only the one string read here is named.
    struct SaveEntry
    {
        std::uint8_t  unk00[0x40];    // 00
        BSFixedString lastQuicksave;  // 40
    };

    SaveEntry* Function629e70(const CharacterKey& a_character);  // callee at 0x629e70, declared only
    bool Function623080();  // compared: 0x623080

    std::uint8_t                            unk070[0x60];     // 070
    CharacterKey                            currentPlayerID;  // 0D0; the community header has one 64-bit value here
};
static_assert(offsetof(BGSSaveLoadManager::SaveEntry, lastQuicksave) == 0x40, "SaveEntry::lastQuicksave offset");
static_assert(offsetof(BGSSaveLoadManager, currentPlayerID) == 0xD0, "BGSSaveLoadManager::currentPlayerID offset");
