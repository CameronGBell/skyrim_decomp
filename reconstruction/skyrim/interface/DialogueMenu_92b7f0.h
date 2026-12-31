// Source exposure: mixed (the public Fallout 4 sibling decompilation and community declarations through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Every name not listed below comes from an included header and is labelled there.
// HUD_MESSAGE_TYPE, HUD_MESSAGE_TYPE::kSetSubtitlesEnabled, ClampFadeTimeSeconds: CRASHLOGGER_PDB(59818@2026.10.24); the last one stands there in BSAudioUtil, declared as a free function by other merged headers
// Function98da10, g_setSpeakerNameMethod1974a70, SetDefaultCategory, a_index, a_attenuation, a_time, a_type, a_flag, a_text, a_value, a_seconds, manager, category, handle: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSString_60b4f0.h"
#include "skyrim/interface/DialogueMenu_92ad40.h"
#include "skyrim/interface/FxResponseArgs.h"
#include "skyrim_shared/quest/BGSMoviePlayer_644830.h"
#include "unmapped/support/FreeFunction_cd48c0.h"

// What a message to the HUD asks for; the kinds not used here are left out.
enum class HUD_MESSAGE_TYPE : std::int32_t
{
    kSetSubtitlesEnabled = 9
};

extern const char g_setSpeakerNameMethod1974a70[];  // data at 0x1974a70; the movie function that shows a speaker's name

// Makes the data of a message to the HUD.
IUIMessageData* Function98da10(HUD_MESSAGE_TYPE a_type, bool a_flag, const char* a_text, std::uint32_t a_value);  // callee at 0x98da10

std::uint16_t ClampFadeTimeSeconds(float a_seconds);  // callee at 0xcd4860

// Hands two numbers to the sound category among the default objects at an index, when it is set; the second is a time. The merged
// unit unmapped/support/FreeFunction_92bd10 is the copy of this function that the image keeps on its own.
inline void SetDefaultCategory(std::int32_t a_index, const std::uint16_t& a_attenuation, const std::uint16_t& a_time)
{
    static BGSDefaultObjectManager manager;
    if (manager.objectInit[a_index]) {
        BGSSoundCategory* const category = static_cast<BGSSoundCategory*>(manager.objects[a_index]);
        if (category) {
            SoundCategoryHandle handle(category);
            handle.Functioncd4a70(a_attenuation, a_time);
        }
    }
}
