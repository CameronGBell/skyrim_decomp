// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; sibling symbol map; merged units of this project; the pinned image listing; the executable's run-time type information; bscore/BSCriticalSection_5eec80.h, bscore/BSFixedString.h, bscore/BSSimpleList_183090.h, bscore/BSTArray_3ac6e0.h, bscore/BSTEventSink.h, bscore/MemoryManager.h, skyrim_shared/actors/Actor_73c5c0.h, skyrim_shared/actors/PlayerCharacter_741350.h, skyrim_shared/refs/TESObjectREFR_194880.h).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; declarations follow the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: DeleteAllItems, after DeleteAllItems3daf90 of the merged unit skyrim_shared/quest/TESQuest_3daf90.h; SelectFirstResponse, after the merged unit skyrim/interface/MenuTopicManager_5ee620.cpp; HasResponse, GetSelectedDialogue and ShowNextTopics, after the project's draft drafts/sse-steam-1-7-104/5efe90.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/dialogue/menutopic.cpp:404
// MenuTopicManager, selectedResponseNode, dialogueList, unk28, rootTopicInfo, lastSelectedDialogue, criticalSection, speaker, lastSpeaker, currentTopicInfo, lastTopicInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuTopicManager::blockingBranches, MenuTopicManager::topLevelBranches, MenuTopicManager::isGreetingPlayer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuTopicManager::menuOpen, forceGoodbye, shutMenu, rumorTopicAdded, waitingToAdvance, advanceRequested, skipHeadResponse, advanceInProgress, canSkip: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager::AdvanceToNextLine, MenuTopicManager::SetRootTopicInfo, MenuTopicManager::SkipText: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager::ClearTopicList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// MenuTopicManager::Dialogue, topicText, unk10, unk11, unk12, unk13, unk14, responses, parentQuest, parentTopicInfo, currentResponse, unk48, neverSaid, unk4A, unk4C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DialogueResponse, DialogueResponse::text, animFaceArchType, percent, voice, speakerIdle, listenIdle, voiceSound, useEmotion, soundLip: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString, TESQuest, TESTopic, TESTopicInfo, TESIdleForm, BGSSoundDescriptorForm, BGSDialogueBranch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DeleteAllItems: GUESS(low); after DeleteAllItems3daf90 of the merged unit skyrim_shared/quest/TESQuest_3daf90.h
// TOPIC_INFO_DATA, TOPIC_INFO_DATA::flags, TOPIC_INFO_DATA::timeUntilReset, kGoodbye, TESTopicInfo::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kEndRunningSceneBit: GUESS(low); the bit number of kEndRunningScene in the community header
// SelectFirstResponse, DialogueSubtypeInfo, DialogueSubtypeInfo::category, g_dialogueSubtypeTable, TESTopic::subtype: GUESS(low); the names of the merged unit skyrim/interface/MenuTopicManager_5ee620.h
// Function5f04b0, Function98e4e0, Function98e5a0, a_show: GUESS(low); the names of the merged unit skyrim/interface/MenuTopicManager_5f0820.h
// TESTopic::Function3ef230, GetSelectedDialogue, ShowNextTopics, HasResponse, IsFirstCategory, EndsRunningScene, IsGoodbye: GUESS(low)
// g_dialogueChosen3211afa, g_holdTopics3211af9: GUESS(low)
// a_quest, a_topic, a_topicInfo, a_speaker, a_neverSaid, a_skipSubtype, a_flag, a_target, a_size, a_unk18, a_unk20, a_unk28, unk04, unk20, unk30, unkB9: GUESS(low)
// MenuOpenCloseEvent, PositionPlayerEvent: EXE_RTTI; partial views, the bases of the manager
// parentTopic: GUESS(low); the community header has that name for the member at 38
// a_list, a_clearGreeting, unk16, unk38: GUESS(low)
// MenuTopicManager::Function5ef2f0: GUESS(low); placeholder name
// TESTopic::GetMatchingInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); that 0x3ef390 is that function is a guess, as in the merged unit skyrim/ai/AIProcess_6f4820.h
// TESTopic::ownerQuest: CRASHLOGGER_PDB(59818@2026.10.24)
// kGameOnlyExtraChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESObjectREFR::ChangeFlags::kGameOnlyExtra
// unk34, old, dialogue, dispositionFailure, a_dispositionFailure: GUESS(low)
// BSString::_data, BSString::_size, BSString::_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter, g_player3230778: from skyrim_shared/actors/PlayerCharacter_741350.h, labelled there
// Actor, BSCriticalSection, BSFixedString, BSSimpleList, BSTArray, BSTEventSink, MemoryManager, ObjectRefHandle, RefPtr17ebe0, TESForm, TESObjectREFR, Allocate, Instance, AsActor, Function300c30, Function300c60, UpdateInDialogue: from the included headers, labelled there
// guard, speakerPointer, ref, chosen, last, topicInfo, response, node, topic, said, list: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSCriticalSection_5eec80.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSSimpleList_183090.h"
#include "../../bscore/BSTArray_3ac6e0.h"
#include "../../bscore/BSTEventSink.h"
#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/actors/PlayerCharacter_741350.h"
#include "../../skyrim_shared/refs/TESObjectREFR_194880.h"

class BSString
{
public:
    ~BSString();  // callee at 0x10d6a0

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// Deletes every element of a list and its nodes.
template <class T>
inline void DeleteAllItems(BSSimpleList<T*>* a_list)
{
    while (a_list && !a_list->IsEmpty()) {
        delete a_list->GetItem();
        a_list->RemoveHead(nullptr, nullptr);
    }
}

class BGSDialogueBranch;
class BGSSoundDescriptorForm;
class TESIdleForm;
class TESQuest;

// One line that a speaker says.
class DialogueResponse
{
public:
    BSString                text;              // 00
    std::uint32_t           animFaceArchType;  // 10
    std::uint16_t           percent;           // 14
    std::uint16_t           unk16;             // 16
    BSFixedString           voice;             // 18
    TESIdleForm*            speakerIdle;       // 20
    TESIdleForm*            listenIdle;        // 28
    BGSSoundDescriptorForm* voiceSound;        // 30
    bool                    useEmotion;        // 38
    bool                    soundLip;          // 39
};
static_assert(sizeof(DialogueResponse) == 0x40, "DialogueResponse size");

// One line of the table that describes the subtypes of topics. Partial view.
struct DialogueSubtypeInfo
{
    std::uint32_t category;  // 00
    std::uint32_t unk04[9];  // 04
};
static_assert(sizeof(DialogueSubtypeInfo) == 0x28, "DialogueSubtypeInfo size");

extern DialogueSubtypeInfo g_dialogueSubtypeTable[];  // data at 0x209ce58

struct TOPIC_INFO_DATA
{
    enum : std::uint16_t
    {
        kGoodbye = 1 << 0
    };
    static constexpr std::uint32_t kEndRunningSceneBit = 6;

    std::uint16_t flags;           // 0
    std::uint16_t timeUntilReset;  // 2
};

// Partial view: a line or a set of lines an actor can say.
class TESTopicInfo : public TESForm
{
public:
    // Whether saying this ends the running scene.
    bool EndsRunningScene() const { return ((data.flags >> TOPIC_INFO_DATA::kEndRunningSceneBit) & 1) != 0; }
    // Whether saying this ends the talk.
    bool IsGoodbye() const { return (data.flags & TOPIC_INFO_DATA::kGoodbye) != 0; }

    std::uint32_t   unk20[7];  // 20
    TOPIC_INFO_DATA data;      // 3C
};
static_assert(offsetof(TESTopicInfo, data) == 0x3C, "TESTopicInfo::data offset");

// Partial view: a topic somebody can talk about.
class TESTopic : public TESForm
{
public:
    // Finds the line the speaker has for the target; the flag tells whether the disposition ruled one out.
    TESTopicInfo* GetMatchingInfo(bool& a_dispositionFailure, TESObjectREFR* a_speaker, TESObjectREFR* a_target) const;  // callee at 0x3ef390
    // Finds the answer the first reference has for the second one, or null.
    TESTopicInfo* Function3ef230(TESObjectREFR* a_speaker, TESObjectREFR* a_target, bool* a_unk18, void* a_unk20, void* a_unk28);  // callee at 0x3ef230

    std::uint32_t unk20[4];  // 20
    std::uint16_t unk30;     // 30
    std::uint16_t subtype;   // 32
    std::uint32_t unk34[3];    // 34
    TESQuest*     ownerQuest;  // 40
};
static_assert(offsetof(TESTopic, subtype) == 0x32, "TESTopic::subtype offset");
static_assert(offsetof(TESTopic, ownerQuest) == 0x40, "TESTopic::ownerQuest offset");

extern bool g_dialogueChosen3211afa;  // data at 0x3211afa, set while a picked line waits for the speaker to begin it
extern bool g_holdTopics3211af9;      // data at 0x3211af9, keeps the next topics from being listed

void Function98e4e0(bool a_show);  // callee at 0x98e4e0
void Function98e5a0();             // callee at 0x98e5a0

class MenuOpenCloseEvent;
struct PositionPlayerEvent;

// The empty singleton base is left out.
class MenuTopicManager :
    public BSTEventSink<MenuOpenCloseEvent>,  // 00
    public BSTEventSink<PositionPlayerEvent>  // 08
{
public:
    // The change flag of a reference whose extra data changed.
    static constexpr std::uint32_t kGameOnlyExtraChange = 1u << 31;

    struct Dialogue
    {
        Dialogue(TESQuest* a_quest, TESTopic* a_topic, TESTopicInfo* a_topicInfo, TESObjectREFR* a_speaker, bool a_neverSaid);  // callee at 0x5ed830

        // Takes the memory from the game heap.
        // Expanded in place, so that creating a dialogue costs no call besides the heap's own.
        __forceinline static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        // guess: a set flag means that the lines belong to somebody else.
        ~Dialogue()
        {
            if (!unk48) {
                DeleteAllItems(&responses);
            }
        }

        // Whether there is a response to say next.
        bool HasResponse() const { return currentResponse && currentResponse->GetItem(); }
        // Whether the topic is of a subtype of the first category; the selection passes over those.
        bool IsFirstCategory() const { return parentTopic && g_dialogueSubtypeTable[parentTopic->subtype].category == 1; }

        BSString                         topicText;        // 00
        bool                             unk10;            // 10
        bool                             unk11;            // 11
        bool                             unk12;            // 12
        std::uint8_t                     unk13;            // 13
        std::uint32_t                    unk14;            // 14
        BSSimpleList<DialogueResponse*>  responses;        // 18
        TESQuest*                        parentQuest;      // 28
        TESTopicInfo*                    parentTopicInfo;  // 30
        TESTopic*                        unk38;            // 38; parentTopic in CommonLibSSE-NG
        BSSimpleList<DialogueResponse*>* currentResponse;  // 40
        bool                             unk48;            // 48
        bool                             neverSaid;        // 49
        std::uint16_t                    unk4A;            // 4A
        std::uint32_t                    unk4C;            // 4C
        TESTopic*                        parentTopic;      // 50; named as in the merged MenuTopicManager_5ee620.h and MenuTopicManager_5f0ec0.h
    };
    static_assert(sizeof(Dialogue) == 0x58, "Dialogue size");

    void ClearTopicList(BSSimpleList<Dialogue*>* a_list, bool a_clearGreeting);  // compared: 0x5eec80
    void Function5ef2f0(BSSimpleList<Dialogue*>* a_list);                        // compared: 0x5ef2f0
    void AdvanceToNextLine();                                                    // compared: 0x5efe90

    void SetRootTopicInfo(TESTopicInfo* a_topicInfo, bool a_flag);  // callee at 0x5efb90
    void Function5f04b0();                                          // callee at 0x5f04b0
    void SkipText();                                                // callee at 0x5f0820

    // The dialogue the player stands on, or null.
    Dialogue* GetSelectedDialogue() const { return selectedResponseNode ? selectedResponseNode->GetItem() : nullptr; }

    // Moves the selection to the first dialogue the player can pick. The merged MenuTopicManager_5ee620.cpp has the body on its own.
    bool SelectFirstResponse(bool a_skipSubtype)
    {
        BSSimpleList<Dialogue*>* list = dialogueList;
        selectedResponseNode = list;
        if (skipHeadResponse && list != nullptr) {
            selectedResponseNode = list->GetNext();
        }

        while (a_skipSubtype && selectedResponseNode && selectedResponseNode->GetItem() && selectedResponseNode->GetItem()->IsFirstCategory()) {
            selectedResponseNode = selectedResponseNode->GetNext();
        }

        return selectedResponseNode && selectedResponseNode->GetItem();
    }

    // Lists the topics that come next and tells the menu whether there are any.
    void ShowNextTopics()
    {
        Function5f04b0();
        Function98e4e0(rootTopicInfo != nullptr);
        Function98e5a0();
    }

    std::uint64_t                unk10;                 // 10
    BSSimpleList<Dialogue*>*     selectedResponseNode;  // 18
    BSSimpleList<Dialogue*>*     dialogueList;          // 20
    std::uint64_t                unk28;                 // 28
    TESTopicInfo*                rootTopicInfo;         // 30
    Dialogue*                    lastSelectedDialogue;  // 38
    BSCriticalSection            criticalSection;       // 40
    ObjectRefHandle              speaker;               // 68
    ObjectRefHandle              lastSpeaker;           // 6C
    TESTopicInfo*                currentTopicInfo;      // 70
    TESTopicInfo*                lastTopicInfo;         // 78
    BSTArray<BGSDialogueBranch*> blockingBranches;      // 80
    BSTArray<BGSDialogueBranch*> topLevelBranches;      // 98
    bool                         isGreetingPlayer;      // B0
    bool                         menuOpen;              // B1
    bool                         forceGoodbye;          // B2
    bool                         shutMenu;              // B3
    bool                         rumorTopicAdded;       // B4
    bool                         waitingToAdvance;      // B5
    bool                         advanceRequested;      // B6
    bool                         skipHeadResponse;      // B7
    bool                         advanceInProgress;     // B8
    bool                         unkB9;                 // B9
    bool                         canSkip;               // BA
};
static_assert(offsetof(MenuTopicManager, criticalSection) == 0x40, "MenuTopicManager::criticalSection offset");
static_assert(offsetof(MenuTopicManager, rumorTopicAdded) == 0xB4, "MenuTopicManager::rumorTopicAdded offset");
static_assert(offsetof(MenuTopicManager, canSkip) == 0xBA, "MenuTopicManager::canSkip offset");
