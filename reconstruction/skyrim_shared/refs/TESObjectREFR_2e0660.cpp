// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; names in merged units of this repository; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: TESObjectREFR::SayForceGoodbyeGreetingToPlayer.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e0660 TESObjectREFR::SayForceGoodbyeGreetingToPlayer
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_e_o2.cpp:657
// Adapted bodies: TESObjectREFR::SayForceGoodbyeGreetingToPlayer, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// actor, item, node, sound: GUESS(low); names chosen here
#include "TESObjectREFR_2e0660.h"

// Known as Character::sub_140286A60 in the CrashLogger PDB names; the name here is the sibling's, which says what it does.
// Says the given topic as a parting greeting: an actor that is alive greets the player and turns to them.
// Nothing is said for a reference that is no actor.
void TESObjectREFR::SayForceGoodbyeGreetingToPlayer(TESTopic* a_topic, bool a_forceSubtitle)
{
    if (Actor* actor = AsActor()) {
        if (actor->currentProcess && !actor->IsDead(false)) {
            DialogueItem* item = a_topic->CreateDialogueItem(actor, g_player3230778, nullptr, nullptr, nullptr);
            actor->boolBits |= Actor::kSoundFileDone;
            actor->dialogueItemTarget = g_playerHandle3230774;
            if (!actor->GetSitSleepState() && actor->currentProcess->IsGreetingPlayer()) {
                actor->EndInterruptPackage(false);
                actor->currentProcess->CreateFollownoEscort(actor, true, false);
            }
            if (item) {
                actor->currentProcess->ProcessGreet(actor, a_topic, item->topicInfo, a_forceSubtitle, true, true, false);
                // NOTE: original never disposes of the item.
                RunResults(item);
            }
            if (actor->currentProcess->IsGreetingPlayer()) {
                SubtitleManager::GetSingleton()->Function983e80(actor, actor->currentProcess->Function6f4030(), true);
            }
        }
    } else {
        NiAVObject* node = Get3D2();
        // NOTE: original tests again whether this is an actor, which it cannot be here, so this block never runs.
        if (AsActor() && node) {
            // NOTE: original has these lines both here and in Script::SayToFunction.
            Function300c60(a_topic);
            if (DialogueItem* item = a_topic->CreateDialogueItem(this, nullptr, nullptr, nullptr, nullptr)) {
                Function300c30(item);
            }
            BSSoundHandle sound;
            VoiceSoundFunction(sound, a_topic, g_player3230778, nullptr);
        }
    }
    Function1e5f10(true);
}
