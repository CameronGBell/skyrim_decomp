// Source exposure: mixed (binary-analysis of the pinned image, community-headers; the array and map families through the included bscore/BSTArray_ce0a20.h and bscore/BSTHashMap_3d5c70.h, which carry sibling, sibling symbol map and CrashLogger PDB labels of their own).
// Code origin: extended reconstruction/skyrim_shared/quest/TESQuest.h at a70e48523ce. Unused inline bodies omitted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, ::QConditions, ::GetFormEditorID, ::FinishLoadGame, ::InitializeData, ::instanceData, ::currentInstanceID, ::aliases, ::data, ::eventID, ::objConditions, ::currentStage, ::alreadyRun, ::formEditorID, ::startEventData, ::promoteTask, ::promotedRefs, ::pad054, ::pad0E4, ::pad22B, ::pad22C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::~TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::unk28, ::unkF8, ::unk208, ::unk220: GUESS(low); regions outside the compared access paths.
// TESQuest::storyManagerConditions, ::branchedDialogue, ::topics, BGSDialogueBranch, TESTopic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::kBranchedTotal, ::kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the DIALOGUE_TYPE enumerators kBranchedTotal and kTotal, as plain constants here
// TESQuest::TopicArray, ::ForEachBranchedTopicArray, ::CollectTopicsWithoutInfos, forBranch, a_functor, a_topics, i: GUESS(low)
// BSTHashMap, HashMapTable::ForEach, BSScrapArrayAllocator: declared and labelled in the included bscore/BSTHashMap_3d5c70.h and bscore/BSTArray_ce0a20.h
// TESQuest::promoteTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG declares NiPointer<QueuedPromoteQuestTask>, a raw pointer here
// QUEST_DATA, QUEST_DATA::flags, ::priority, ::questType, ::questDelayTime, QuestFlag, QuestFlag::kRunOnce: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); plain integers for the stl::enumeration members
// BGSBaseAlias, BGSBaseAlias::aliasName, ::owningQuest, ::aliasID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator: declared and labelled in the included bscore/BSTArray_ce0a20.h
// BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data pointer first, the length fields are placeholders
// BSString::c_str: GUESS(low); NG declares c_str on BSStringT, only the declaration is needed here
// QueuedPromoteQuestTask: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueuedPromoteQuestTask::Finish: GUESS(low)
// BGSStoryManagerTreeForm, ::QChildCount, ::GetChild, ::QConditions, ::AcceptVisitor, ::lastVisitorID, ::pad24: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Community declaration and base also used in reconstruction/skyrim_shared/quest/BGSStoryManagerTreeForm_3d0780.h.
// BGSStoryManagerTreeVisitor, BGSStoryManagerTreeVisitor::VisitControl: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the type is needed for the slot signature
// BGSStoryManagerTreeForm::AcceptVisitor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; slot 3E, only the slot matters here
// TESCondition, TESCondition::head: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one pointer
// TESQuestStage, QUEST_STAGE_DATA, index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::Function3d4830, TESQuest::aliasAccessLock: GUESS(low)
// TESQuest::FindStage, TESQuest::executedStages, TESQuest::refAliasMap, TESQuest::unk0A0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESQuest::StageEntry: OBSERVED
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_5_o2.cpp:661 resembles BSString::c_str (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/BSTArray_ce0a20.h"
#include "../../../../reconstruction/bscore/BSTHashMap_3d5c70.h"
#include "../../../../reconstruction/bscore/BSReadWriteLock.h"
#include "../../../../reconstruction/skyrim_shared/forms/TESForm.h"

class BGSStoryManagerTreeVisitor {
public:
    enum class VisitControl : std::int32_t {
    };
};

class TESCondition {
public:
    void* head;  // 00
};

class BGSStoryManagerTreeForm : public TESForm {
public:
    ~BGSStoryManagerTreeForm() override;  // 00

    virtual std::uint32_t                            QChildCount() const;                                       // 3B
    virtual BGSStoryManagerTreeForm*                 GetChild(std::uint32_t a_idx) const;                       // 3C
    virtual TESCondition*                            QConditions() = 0;                                         // 3D
    virtual BGSStoryManagerTreeVisitor::VisitControl AcceptVisitor(BGSStoryManagerTreeVisitor& a_visitor) = 0;  // 3E

    // members
    std::uint32_t lastVisitorID;  // 20
    std::uint32_t pad24;          // 24
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "layout");


class BSString {
public:
    const char* c_str() const;

    char*         data;      // 00
    std::uint16_t dataLen;   // 08
    std::uint16_t bufLen;    // 0A
    std::uint32_t pad0C;     // 0C
};
static_assert(sizeof(BSString) == 0x10, "layout");

class TESQuest;
class BGSDialogueBranch;
class TESTopic;

class BGSBaseAlias {
public:
    virtual ~BGSBaseAlias();  // 00

    void*         aliasName;    // 08
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
    std::uint32_t pad1C;        // 1C
};

class QueuedPromoteQuestTask {
public:
    void Finish();
};

struct QUEST_DATA {
    float         questDelayTime;  // 0
    std::uint16_t flags;           // 4
    std::int8_t   priority;        // 6
    std::uint8_t  questType;       // 7
};
static_assert(sizeof(QUEST_DATA) == 0x8, "layout");

enum class QuestFlag : std::uint16_t {
    kRunOnce = 1 << 8
};

struct QUEST_STAGE_DATA {
    std::uint16_t index;  // 00
    std::uint8_t flags;   // 02
    std::uint8_t unk03[5];
};
static_assert(sizeof(QUEST_STAGE_DATA) == 0x8, "quest stage data size");

class TESQuestStage {
public:
    QUEST_STAGE_DATA data;
};

class TESQuest : public BGSStoryManagerTreeForm {
public:
    struct StageEntry {
        TESQuestStage* stage;
        StageEntry* next;
    };

    // The topics of one dialogue type.
    using TopicArray = BSTArray<TESTopic*, BSTArrayHeapAllocator>;

    // How many dialogue types there are, and how many of them file their topics by branch.
    static constexpr std::uint32_t kBranchedTotal = 2;
    static constexpr std::uint32_t kTotal = 8;

    TESQuest();
    ~TESQuest() override;  // 00

    void          InitializeData() override;                       // 04
    void          FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 11
    const char*   GetFormEditorID() const override;                // 32
    TESCondition* QConditions() override;                          // 3D
    TESQuestStage* FindStage(std::uint16_t a_index) const;

    template <class F>
    void ForEachBranchedTopicArray(const F& a_functor);

    void CollectTopicsWithoutInfos(BSTArray<TESTopic*, BSScrapArrayAllocator>* a_topics);  // 0x3da250

    // Release temporary references and empty the quest's alias tables.
    void Function3d4830();  // compared: 0x3d4830

    // members
    std::uint8_t            unk28[0x10];      // 28
    BSTArray<void*, BSTArrayHeapAllocator>         instanceData;     // 38
    std::uint32_t           currentInstanceID;  // 50
    std::uint32_t           pad054;           // 54
    BSTArray<BGSBaseAlias*, BSTArrayHeapAllocator> aliases;          // 58
    BSTHashMap<std::uint32_t, std::uint32_t> refAliasMap;  // 70
    BSTHashMap<std::uint64_t, std::uint64_t> unk0A0;       // A0
    BSReadWriteLock aliasAccessLock;                       // D0
    QUEST_DATA              data;             // D8
    std::uint32_t           eventID;          // E0
    std::uint32_t           pad0E4;           // E4
    StageEntry              executedStages;   // E8
    std::uint8_t            unkF8[0x10];       // F8
    TESCondition            objConditions;    // 108
    TESCondition            storyManagerConditions;  // 110
    BSTHashMap<BGSDialogueBranch*, TopicArray*> branchedDialogue[kBranchedTotal];  // 118
    TopicArray              topics[kTotal - kBranchedTotal];  // 178
    std::uint8_t            unk208[0x18];     // 208
    void*                   unk220;           // 220
    std::uint16_t           currentStage;     // 228
    bool                    alreadyRun;       // 22A
    std::uint8_t            pad22B;           // 22B
    std::uint32_t           pad22C;           // 22C
    BSString                formEditorID;     // 230
    const void*             startEventData;   // 240
    QueuedPromoteQuestTask* promoteTask;      // 248
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> promotedRefs;     // 250
};
static_assert(sizeof(TESQuest) == 0x268, "layout");
static_assert(offsetof(TESQuest, branchedDialogue) == 0x118, "TESQuest::branchedDialogue offset");
static_assert(offsetof(TESQuest, topics) == 0x178, "TESQuest::topics offset");
static_assert(offsetof(TESQuest, refAliasMap) == 0x70, "refAliasMap offset");
static_assert(offsetof(TESQuest, unk0A0) == 0xA0, "unk0A0 offset");
static_assert(offsetof(TESQuest, aliasAccessLock) == 0xD0, "aliasAccessLock offset");
static_assert(offsetof(TESQuest, startEventData) == 0x240, "startEventData offset");
