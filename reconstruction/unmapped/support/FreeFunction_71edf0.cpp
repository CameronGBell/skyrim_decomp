// Source exposure: mixed (community declarations; CrashLogger PDB names; F4 sibling body the origin check flagged as similar, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_o2.cpp:1487 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x71edf0 Function71edf0
// CI hash: 0x71edf0 ?Function71edf0@@YAXPEAUHighProcessData@@PEAUDialogueResponse@@PEAVActor@@2PEAX_N@Z
// Adapted bodies: none
#include "FreeFunction_71edf0.h"

// Speaks a dialogue response for an actor, updates emotion and voice flags, and advances greeting state once lip data is ready.
void Function71edf0(
    HighProcessData*  a_processData,
    DialogueResponse* a_response,
    Actor*            a_actor,
    Actor*            a_target,
    void*             a_topicInfoData,
    bool              a_background)
{
    if (!a_response || !a_actor) {
        return;
    }

    if (a_response->useEmotion) {
        a_actor->boolBits |= Actor::kUseEmotion;
    } else {
        a_actor->boolBits &= ~Actor::kUseEmotion;
    }

    TESIdleForm* const  listenerIdle = a_response->listenerIdle;
    TESIdleForm* const  speakerIdle = a_response->speakerIdle;
    const std::uint32_t textLength = a_response->text.GetLength();
    const std::uint32_t emotionValue = a_response->emotionValue;
    a_processData->soundDelay = a_actor->SpeakSound(
        a_response->voice.value,
        a_processData->soundHandle,
        a_response->emotionType,
        emotionValue,
        textLength,
        speakerIdle,
        listenerIdle,
        a_target,
        true,
        a_topicInfoData,
        a_background,
        true,
        true);
    a_processData->unk454 = true;

    if (!a_processData->GetLipAnim() && a_processData->IsWaitingForLipFile()) {
        return;
    }

    a_actor->boolBits &= ~Actor::kVoiceFileDone;
    if (a_processData->unk450) {
        a_actor->Function300c60(a_processData->greetTopic->topic);
        a_actor->Function300c30(a_processData->greetTopic.get());
        a_processData->unk450 = false;
    } else if (a_actor->IsForcedToGreetPlayer()) {
        BSTSmartPointer<DialogueItem> item(a_processData->greetTopic);
        if (item) {
            item->RunResult(TOPIC_INFO_RESULT_SCRIPT_END, false);
            item->NextResponse();
        }
    }
}
