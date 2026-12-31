// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; names in merged units of this repository; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Script::SayToFunction and the inline helpers of the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3566d0 Script::SayToFunction
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_a_f4.cpp:7
// Adapted bodies: Script::SayToFunction, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// target, topic, subtitle, noHeadTrack, forceSubtitle, speaker, speakerHandle, item: GUESS(low); names chosen here
#include "Script_3566d0.h"

// Known as GameFunc__handler::SayTo_1402F97A0 in the CrashLogger PDB names; the name here is the sibling's.
// The command that makes the reference say a topic to an actor. A near and able speaking actor greets the one it
// was given, any other speaking actor runs the topic's answer at once, and a reference that is no actor, or a
// command without a target, speaks the topic as a sound.
bool Script::SayToFunction(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                           std::uint32_t& a_opcodeOffsetPtr)
{
    a_result = 0.0;
    Actor* target = nullptr;
    TESTopic* topic = nullptr;
    std::int32_t subtitle = 0;
    std::int32_t noHeadTrack = 0;
    bool forceSubtitle = false;
    if (!ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals,
                         &target, &topic, &subtitle, &noHeadTrack)) {
        return false;
    }

    if (subtitle > 0) {
        forceSubtitle = true;
    }
    if (a_thisObj) {
        Actor* speaker = a_thisObj->AsActor();
        if (speaker && target) {
            speaker->PauseCurrentDialogue();
            if (speaker->currentProcess && !speaker->IsDead(true) && target->currentProcess) {
                speaker->currentProcess->ClearLipAnim(speaker);
                Function6f3e70(speaker->currentProcess);
                // NOTE: original turns the look in the same two calls for the one spoken to and for the speaker.
                if (speaker->GetCurrentProcessType() == 0) {
                    if (!noHeadTrack) {
                        target->currentProcess->Function6fe7c0(false);
                        target->currentProcess->Function6fe6b0(speaker);
                        Obj36d8a0 speakerHandle;
                        target->dialogueItemTarget = speakerHandle.Function36d8a0(speaker);
                    }
                    speaker->currentProcess->Function6fe7c0(false);
                    speaker->currentProcess->Function6fe6b0(target);
                }
                if (CanGreet(speaker)) {
                    speaker->dialogueItemTarget = GetStoredHandle(target);
                    speaker->currentProcess->ProcessGreet(speaker, topic, nullptr, forceSubtitle, false, true, true);
                } else if (DialogueItem* item = topic->CreateDialogueItem(speaker, target, nullptr, nullptr, nullptr)) {
                    RunAtOnce(item);
                }
            }
        } else if (a_thisObj->Get3D2()) {
            // NOTE: original has these lines both here and in TESObjectREFR::SayForceGoodbyeGreetingToPlayer.
            a_thisObj->Function300c60(topic);
            if (DialogueItem* item = topic->CreateDialogueItem(a_thisObj, nullptr, nullptr, nullptr, nullptr)) {
                a_thisObj->Function300c30(item);
            }
            BSSoundHandle sound;
            a_thisObj->VoiceSoundFunction(sound, topic, target, nullptr);
        }
    }
    return true;
}
