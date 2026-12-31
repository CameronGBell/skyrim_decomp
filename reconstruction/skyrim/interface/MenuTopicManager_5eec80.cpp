// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; sibling symbol map; merged units of this project; the pinned image listing; the executable's run-time type information; bscore/BSCriticalSection_5eec80.h, bscore/BSFixedString.h, bscore/BSSimpleList_183090.h, bscore/BSTArray_3ac6e0.h, bscore/BSTEventSink.h, bscore/MemoryManager.h, skyrim_shared/actors/Actor_73c5c0.h, skyrim_shared/actors/PlayerCharacter_741350.h, skyrim_shared/refs/TESObjectREFR_194880.h).
// Code origin: Function5ef2f0 is original, from the pinned image listing; ClearTopicList is adapted from the cited sibling body and corrected to the pinned image listing; AdvanceToNextLine is adapted from the project's earlier draft of 0x5efe90 (drafts/sse-steam-1-7-104) and written from the pinned image listing; 0x5edc00 adds no code: the merged unit already compiles it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5eec80 MenuTopicManager::ClearTopicList
// 0x5ef2f0 MenuTopicManager::Function5ef2f0
// 0x5efe90 MenuTopicManager::AdvanceToNextLine
// CI hash: 0x5efe90 ?AdvanceToNextLine@MenuTopicManager@@QEAAXXZ
// 0x5f2420 MenuTopicManager::Dialogue::`scalar deleting destructor'
// CI hash: 0x5f2420 ??_GDialogue@MenuTopicManager@@QEAAPEAXI@Z
// 0x5edc00 MenuTopicManager::Dialogue::~Dialogue
// CI hash: 0x5edc00 ??1Dialogue@MenuTopicManager@@QEAA@XZ
// Adapted bodies: MenuTopicManager::ClearTopicList from the cited sibling; MenuTopicManager::AdvanceToNextLine from the project's draft drafts/sse-steam-1-7-104/5efe90.cpp. 0x5edc00 is the inline destructor of MenuTopicManager::Dialogue, the body in the merged skyrim/interface/MenuTopicManager_5eec80.h, unchanged.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/dialogue/menutopic.cpp:404
#include "MenuTopicManager_5eec80.h"

// Deletes the topics of a list. The first one, the greeting, stays unless the caller asks for it too.
void MenuTopicManager::ClearTopicList(BSSimpleList<Dialogue*>* a_list, bool a_clearGreeting)
{
    BSAutoLock<BSCriticalSection> guard(criticalSection);
    selectedResponseNode = nullptr;
    rumorTopicAdded = false;
    if (!a_clearGreeting) {
        if (a_list) {
            a_list = a_list->GetNext();
        }
    } else {
        skipHeadResponse = false;
    }
    DeleteAllItems(a_list);
}

// Picks the line of each flagged topic after the first one again, as the speaker's answer may have changed.
void MenuTopicManager::Function5ef2f0(BSSimpleList<Dialogue*>* a_list)
{
    RefPtr17ebe0         speakerPointer(speaker);
    TESObjectREFR* const ref = speakerPointer.get();
    if (a_list && ref) {
        for (BSSimpleList<Dialogue*>* node = a_list->GetNext(); node && !node->IsEmpty(); node = node->GetNext()) {
            Dialogue* const old = node->GetItem();
            if (old->unk11) {
                TESTopic* const     topic = old->unk38;
                bool                dispositionFailure = false;
                TESTopicInfo* const topicInfo = topic->GetMatchingInfo(dispositionFailure, ref, g_player3230778);
                if (topicInfo && !dispositionFailure) {
                    Dialogue* const dialogue = new Dialogue(topic->ownerQuest, topic, topicInfo, ref, false);
                    dialogue->currentResponse = &dialogue->responses;
                    node->GetItem() = dialogue;
                    if (ref->extraList.GetTopicData163c40(ref) == old) {
                        ref->extraList.SetTopicData163b50(dialogue);
                        ref->AddChange(kGameOnlyExtraChange);
                    }
                    delete old;
                }
            }
        }
    }
}

// Lets the speaker say the next response, or goes on from the line when none is left.
void MenuTopicManager::AdvanceToNextLine()
{
    criticalSection.Lock();
    RefPtr17ebe0         speakerPointer(speaker);
    TESObjectREFR* const ref = speakerPointer.get();
    if (ref) {
        if (g_dialogueChosen3211afa && selectedResponseNode && selectedResponseNode->GetItem()) {
            Dialogue* const chosen = selectedResponseNode->GetItem();
            if (lastSelectedDialogue) {
                if (dialogueList) {
                    dialogueList->Remove(lastSelectedDialogue);
                }
                delete lastSelectedDialogue;
            }
            lastSelectedDialogue = new Dialogue(chosen->parentQuest, chosen->parentTopic, chosen->parentTopicInfo, ref, false);
            lastSelectedDialogue->currentResponse = &lastSelectedDialogue->responses;
            g_dialogueChosen3211afa = false;
        }

        Dialogue* const last = lastSelectedDialogue;
        if (last && !advanceInProgress) {
            TESTopicInfo* const     topicInfo = last->parentTopicInfo;
            DialogueResponse* const response = last->currentResponse ? last->currentResponse->GetItem() : nullptr;
            if (response) {
                currentTopicInfo = topicInfo;
                ref->UpdateInDialogue(response, false);
            } else if (topicInfo && topicInfo->EndsRunningScene()) {
                Function5f04b0();
                if (!GetSelectedDialogue()) {
                    SelectFirstResponse(true);
                }
                BSSimpleList<Dialogue*>* const node = selectedResponseNode;
                if (!ref->AsActor() && node && node->GetItem()) {
                    TESTopic* const topic = node->GetItem()->parentTopic;
                    ref->Function300c60(topic);
                    TESTopicInfo* said = nullptr;
                    if (topic) {
                        said = topic->Function3ef230(ref, g_player3230778, nullptr, nullptr, nullptr);
                    }
                    ref->Function300c30(said);
                }
                SetRootTopicInfo(nullptr, false);
                if (!g_holdTopics3211af9 && (!GetSelectedDialogue() || !GetSelectedDialogue()->HasResponse())) {
                    ShowNextTopics();
                }
            } else if (forceGoodbye || (topicInfo && topicInfo->IsGoodbye())) {
                shutMenu = true;
                rootTopicInfo = nullptr;
            } else if (!g_holdTopics3211af9) {
                ShowNextTopics();
            }
        } else if (advanceInProgress && !g_holdTopics3211af9) {
            ShowNextTopics();
        } else {
            advanceInProgress = true;
            SkipText();
        }
    }
    advanceInProgress = false;
    waitingToAdvance = false;
    advanceRequested = false;
    canSkip = true;
    criticalSection.Unlock();
}
