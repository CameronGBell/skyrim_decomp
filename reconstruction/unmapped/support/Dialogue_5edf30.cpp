// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout is the one of the PDB type Dialogue, which every offset in the listing fits
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5edf30 Dialogue::Function5edf30
// CI hash: 0x5edf30 ?Function5edf30@Dialogue@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "Dialogue_5edf30.h"

// Writes the text, the five flags and the four forms of the topic to the save.
void Dialogue::Function5edf30(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->Function639b90(topicText ? topicText : g_emptyString1b58020, 0);
    a_buffer->SaveDataEndian(&unk10, sizeof(unk10), sizeof(unk10), 0);
    a_buffer->SaveDataEndian(&unk48, sizeof(unk48), sizeof(unk48), 0);
    a_buffer->SaveDataEndian(&neverSaid, sizeof(neverSaid), sizeof(neverSaid), 0);
    a_buffer->SaveDataEndian(&unk11, sizeof(unk11), sizeof(unk11), 0);
    a_buffer->SaveDataEndian(&unk12, sizeof(unk12), sizeof(unk12), 0);
    a_buffer->SaveForm(parentQuest, 0);
    a_buffer->SaveForm(unk50, 0);
    a_buffer->SaveForm(parentTopic, 0);
    a_buffer->SaveForm(parentTopicInfo, 0);
}
