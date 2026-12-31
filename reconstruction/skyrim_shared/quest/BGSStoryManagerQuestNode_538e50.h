// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the Fallout 4 sibling).
// Code origin: original reconstruction from the pinned image listing; partial declarations with the labelled names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESQuest, QUEST_DATA, QUEST_DATA::questDelayTime, QUEST_DATA::flags, TESQuest::data, Calendar: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// kRunOnce: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); QuestFlag::kRunOnce there
// Calendar::GetGameDaysPassed: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryTeller: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// BGSStoryTeller::Function539830, g_storyTeller, g_storyManager: GUESS(low); as in the merged BGSStoryTeller_53baf0.h
// QRunOnce: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QuestFlags_kDoAllBeforeRepeating: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); QuestFlag::kDoAllBeforeRepeating of BGSStoryManagerNodeBase there
// g_calendar21a05d0, kDaysPerHour, a_quest, unk28, canRun, quest, lastRun, calendar, resetDays, manager, logCalendar, resetHours: GUESS(low)
// BGSStoryManager, BGSStoryManagerQuestNode: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSStoryManagerQuestNode.h"
#include "BGSStoryManager_534690.h"

struct QUEST_DATA
{
    enum : std::uint16_t
    {
        kRunOnce = 1 << 8
    };

    float         questDelayTime;  // 0
    std::uint16_t flags;           // 4
};

// A quest. Partial view.
class TESQuest : public BGSStoryManagerTreeForm
{
public:
    // Whether the quest may run only one time.
    bool QRunOnce() const { return (data.flags & QUEST_DATA::kRunOnce) != 0; }

    std::uint64_t unk28[22];  // 28
    QUEST_DATA    data;       // D8
};
static_assert(offsetof(TESQuest, data) == 0xD8, "TESQuest::data offset");

class Calendar
{
public:
    float GetGameDaysPassed() const;  // callee at 0x646020
};

class BGSStoryTeller
{
public:
    bool Function539830(const TESQuest* a_quest) const;  // callee at 0x539830; whether the quest is in one of its lists
};

extern Calendar*        g_calendar21a05d0;  // data at 0x21a05d0
extern BGSStoryTeller*  g_storyTeller;      // data at 0x21a36e8
extern BGSStoryManager* g_storyManager;     // data at 0x21a3700

constexpr float kDaysPerHour = 1.0f / 24.0f;

// The bit of the node's quest flags that has every quest run before one runs again.
constexpr std::uint16_t QuestFlags_kDoAllBeforeRepeating = 1 << 0;
