// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; the FNV sibling for the list helper bodies, through a merged unit).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; the list template follows the merged skyrim_shared/quest/TESQuestStage_3e1820.h.
// Adapted bodies: BSSimpleList::IsEmpty, BSSimpleList::RemoveHead and BSSimpleList::~BSSimpleList, through that merged header, from the sibling file cited below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54 (IsEmpty), :75 (~BSSimpleList) and :97 (RemoveHead), CC0-1.0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3241f0 BGSMessage::DeleteButton
// CI hash: 0x3241f0 ?DeleteButton@BGSMessage@@QEAAXPEAUMESSAGEBOX_BUTTON@@@Z
#include "BGSMessage_3241f0.h"

// Takes a button out of the message's list and deletes it.
void BGSMessage::DeleteButton(MESSAGEBOX_BUTTON* a_button)
{
    menuButtons.Remove(a_button);
    delete a_button;
}
