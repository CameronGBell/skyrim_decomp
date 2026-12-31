// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5ee040 MenuTopicManager::Dialogue::LoadGame
// CI hash: 0x5ee040 ?LoadGame@Dialogue@MenuTopicManager@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none here; the string assignment is the inline one of bscore/BSString_5bdd80.h, credited there
// kMaxTextSize, text: GUESS(low)
#include "MenuTopicManager_5ee040.h"

constexpr std::size_t kMaxTextSize = 0x200;

void MenuTopicManager::Dialogue::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    char text[kMaxTextSize];
    a_buffer->LoadStringA(text);
    topicText.Assign(text);
    a_buffer->LoadDataEndian(&unk10, sizeof(unk10), sizeof(unk10));
    a_buffer->LoadDataEndian(&unk48, sizeof(unk48), sizeof(unk48));
    a_buffer->LoadDataEndian(&neverSaid, sizeof(neverSaid), sizeof(neverSaid));
    a_buffer->LoadDataEndian(&unk11, sizeof(unk11), sizeof(unk11));
    a_buffer->LoadDataEndian(&unk12, sizeof(unk12), sizeof(unk12));
    parentQuest = LoadForm5ee040<TESQuest>(a_buffer);
    parentTopic = LoadForm5ee040<TESTopic>(a_buffer);
    unk38 = LoadForm5ee040<TESTopic>(a_buffer);
    parentTopicInfo = LoadForm5ee040<TESTopicInfo>(a_buffer);
}
