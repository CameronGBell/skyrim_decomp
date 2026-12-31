// Source exposure: mixed (the pinned image listing; through included headers: community declarations, sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x70abf0 Function70abf0
// Adapted bodies: none
#include "FreeFunction_70abf0.h"

// Clears the smart pointer and releases its previous dialogue item.
static inline void ResetDialogue_70abf0(BSTSmartPointer<DialogueItem_70abf0>& a_ptr)
{
    DialogueItem_70abf0* const old = a_ptr._ptr;
    a_ptr._ptr = nullptr;
    if (old) {
        BSTSmartPointerIntrusiveRefCount<DialogueItem_70abf0>::Release(old);
    }
}

// Assigns the active dialogue item on the actor process, updates subtitle and speaker handle, and starts playback.
void Function70abf0(
    ActorProcess_70abf0*                 a_self,
    BSTSmartPointer<DialogueItem_70abf0> a_dialogue,
    SpeakerRef_70abf0*                   a_speaker,
    TargetRef_70abf0*                    a_target,
    bool                                 a_flag)
{
    if (a_self->high) {
        if (a_self->high->dialogueItem && a_self->high->dialogueItem.get() != a_dialogue.get()) {
            ResetDialogue_70abf0(a_self->high->dialogueItem);
        }
        a_self->high->dialogueItem = a_dialogue;

        if (a_dialogue) {
            if (a_dialogue->GetResponse()) {
                const char* text = a_dialogue->GetResponse()->text;
                // literal: OBSERVED; empty string
                a_self->high->subtitle = text ? text : "";
            }

            if (a_target && !a_target->IsDisabled()) {
                ActorProcess_70abf0* targetProcess = a_target->process;
                if (targetProcess) {
                    std::uint32_t handle;
                    const std::uint32_t* refHandle = GetRefHandle_2f60c0(a_speaker, &handle);
                    if (targetProcess->high) {
                        targetProcess->high->speakerHandle = *refHandle;
                    }
                }
            }

            DialogueResponse_70abf0* resp = a_dialogue->GetResponse();
            if (resp) {
                if (resp->sound30) {
                    PlayVoiceLine_71eb00(a_self->high, resp, a_speaker, a_self->middleHigh->unk238);
                } else if (a_speaker->CanSpeak()) {
                    void* extra = nullptr;
                    if (a_dialogue->topicInfo->HasExtra()) {
                        extra = GetTopicExtra_3f2930(a_dialogue->topicInfo);
                    }
                    SetTopicData_6ea7e0(a_self, a_dialogue->GetTopic());
                    StartDialogue_71edf0(a_self->high, resp, a_speaker, a_target, extra, a_flag);
                }

                if (a_self->high->dialogueItem && !GetWaitingForLip_6f5f90(a_self)) {
                    SetResponseFlags_5ec7b0(a_self->high->dialogueItem.get(), 0, 0);
                    AdvanceResponse_5ec770(a_self->high->dialogueItem.get());
                }
            }

            if (a_target && !a_speaker->SkipTimer()) {
                a_self->high->timer314 = g_dialogueTimer_70abf0;
            }
        }
    }
}
