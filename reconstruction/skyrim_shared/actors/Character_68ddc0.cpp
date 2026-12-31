// Source exposure: mixed (the pinned image listing; community declarations; names in merged units of this repository; CrashLogger PDB names; the Fallout 4 sibling decompilation only as a resemblance the origin check reports, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x68ddc0 Character::Function68ddc0
// Adapted bodies: none known. The origin check reports BSSoundHandle::BSSoundHandle as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSSoundHandle.cpp:13 (MIT) and to momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudio.cpp:38, momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00640000_o2.cpp:17720 and momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402adf20.cpp:289 (CC0-1.0), and BSString::c_str as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_5_o2.cpp:661 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// item, info, response, soundFormID, sound, duration, buffer, file, output, name: GUESS(low); local names
#include "Character_68ddc0.h"

// Starts the topic's line for this character: plays the line's sound form or its voice file, keeps the
// voice timer, and shows the subtitle unless asked not to.
void Character::Function68ddc0(BSSoundHandle& a_voice, TESTopic* a_topic, TESObjectREFR* a_target, BGSSoundOutput* a_output, bool a_noSubtitle, bool, bool a_notifyWithoutVoice)
{
    DialogueItem* const item = a_topic->Function3ef230(this, a_target, nullptr, nullptr, nullptr);
    PauseCurrentDialogue();
    Function300c60(a_topic);
    if (!item) {
        return;
    }

    BGSSoundOutput*     output = a_output;
    TESTopicInfo* const info = item->topicInfo;
    Function300c30(item);
    if (info) {
        info->Function3f2bb0(0, CreateRefHandle(), nullptr);
        if (!output && info->HasCustomSoundOutput()) {
            output = info->Function3f2930();
        }
    }

    item->RewindCursor_5ec750();
    DialogueResponse* const response = item->GetCurrentResponse();
    if (!response) {
        return;
    }

    if (response->voiceSound && IsSoundFileDone()) {
        const std::uint32_t soundFormID = response->voiceSound->formID;
        BSSoundHandle       sound;
        BSAudioManager::GetSingleton()->BuildSoundDataFromDescriptor(sound, soundFormID, kDialogueSoundFlags);
        if (Get3D1(false)) {
            sound.SetPosition(position.x, position.y, position.z);
            sound.SetObjectToFollow(Get3D2());
        }
        sound.Play();
        const std::int32_t duration = sound.GetDuration();
        boolBits &= ~kSoundFileDone;
        voiceTimer = duration * kMillisecondsToSeconds;
    } else if (IsSoundFileDone()) {
        if (response->voice.value) {
            if (!output) {
                output = static_cast<BGSSoundOutput*>(BGSDefaultObjectManager::GetDefaultObject(Get3D2() ? kOutputModel3D : kOutputModel2D));
            }
            PathBuffer buffer;
            buffer.text = FormatPathecdeb0(buffer.chars, kPathBufferSize, response->voice.value, g_soundFolder1806250);
            const BSResource::ID file(buffer.text);
            const char* const   name = response->voice.value;
            BSAudioManager::GetSingleton()->BuildSoundDataFromFile(a_voice, file, kVoiceFileFlags, kVoiceFilePriority, name);
            a_voice.SetOutputModel(output);
            if (output->AttenuatesWithDistance()) {
                a_voice.SetPosition(position.x, position.y, position.z);
                a_voice.SetObjectToFollow(Get3D2());
            }
            a_voice.Play();
            boolBits &= ~kVoiceFileDone;
            currentProcess->SetVoiceHandle(0, a_voice);
            voiceTimer = a_voice.GetDuration() * kMillisecondsToSeconds;
            if (!IsVoiceUnpadded()) {
                voiceTimer += g_voiceFilePaddingSetting.data.f;
            }
        } else if (info && a_notifyWithoutVoice) {
            Function6a1d70(formID, true);
        }
    }

    if (!a_noSubtitle) {
        g_subtitleManager21a05b0->Function983e80(this, response->text.c_str(), info && info->IsSubtitleForced());
    }
}
