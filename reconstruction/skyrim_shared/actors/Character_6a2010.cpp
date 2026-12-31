// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned listing.
// 0x6a2010 Character_6a2010::UpdateSpeech
// Adapted bodies: none
// Cookbook: 0x6a2010 16
// CI hash: 0x6a2010 ?UpdateSpeech@Character_6a2010@@QEAAX_N@Z
#include "Character_6a2010.h"

// Updates the speech timer and records a callback state on the resolved character.
void Character_6a2010::UpdateSpeech(bool force)
{
    constexpr unsigned kPending = 0x10000000;
    if (timer > 0.0f || force) {
        timer -= gSpeechDelta;
        if (!(timer > 0.0f) || force) {
            process->SetHandle_6f6bd0(0, gEmptyVoiceHandle);
            timer = 0.0f;
            bool talking = IsTalking();
            auto* form = LookupVoiceForm_1e5860(id);
            if (talking) {
                if (auto* actor = AsCharacter(form)) {
                    actor->callbackState = 2;
                    actor->flags |= kPending;
                }
            } else if (auto* actor = AsCharacter(form)) {
                actor->callbackState = actor->IsTalking() ? 2 : 1;
                actor->flags |= kPending;
            }
        }
    } else if (!TestBit(flags, 8) && !process->GetHandle_6f6ba0(0)->IsPlaying_cc9730()) {
        StopSpeech();
    }
}
