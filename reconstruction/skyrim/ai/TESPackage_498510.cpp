// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x498510 TESPackage::SetDialogueTopic
// Adapted bodies: the steps of SetDialogueTopic, from the cited sibling body (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_8_o2.cpp:934
#include "TESPackage_498510.h"

// For dialogue packages, sets the topic of the package data, creating the data when absent.
void TESPackage::SetDialogueTopic(TESTopic* a_topic)
{
    if (packData.type == kPackageDialogue || packData.type == kPackageInGameDialogue) {
        TESDialoguePackageData* dialogueData = static_cast<TESDialoguePackageData*>(data);
        if (!dialogueData) {
            dialogueData = new TESDialoguePackageData();
            data = dialogueData;
        }
        dialogueData->topic = a_topic;
    }
}
