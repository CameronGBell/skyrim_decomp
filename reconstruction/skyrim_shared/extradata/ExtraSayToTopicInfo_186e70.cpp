// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the Fallout 3 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; type and member names are adapted from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraSayToTopicInfo: EXE_RTTI
// BSExtraData, BSExtraData::next, BSSoundHandle, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state, ExtraSayToTopicInfo::topic, ExtraSayToTopicInfo::voicePaused, ExtraSayToTopicInfo::subtitleSpeechDelay, ExtraSayToTopicInfo::exclusiveBranch, ExtraSayToTopicInfo::sound, ExtraSayToTopicInfo::item, TESTopic, BGSDialogueBranch, DialogueItem: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); reduced to the members the code needs
// ExtraSayToTopicInfo::ExtraSayToTopicInfo, SayToTopicInfoTailTarget_1405ECE60, gDefaultSoundHandle: GUESS(low)
// 0x186e70 ExtraSayToTopicInfo::ExtraSayToTopicInfo
// CI hash: 0x186e70 ??0ExtraSayToTopicInfo@@QEAA@PEAVDialogueItem@@@Z
// Adapted bodies: none known. The origin check reports BSSoundHandle::operator= as similar to
// momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:56903 (CC0-1.0); that file was not opened while
// drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:56903 resembles
// BSSoundHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "ExtraSayToTopicInfo_186e70.h"

// Links a new entry to the dialogue item and resets its playback state.
ExtraSayToTopicInfo::ExtraSayToTopicInfo(DialogueItem* a_item)
{
    topic = nullptr;
    item = a_item;
    SayToTopicInfoTailTarget_1405ECE60(a_item, this);
    voicePaused = true;
    subtitleSpeechDelay = 0.0f;
    exclusiveBranch = nullptr;
    sound = gDefaultSoundHandle;
}
