// Source exposure: mixed (pinned image listing and RTTI, community declarations and the New Vegas sibling reference through bscore/ByteOrder.h).
// Code origin: adapted from this project's drafts/sse-steam-1-7-104/29ec80.cpp and 388220.cpp and their headers, using the shared byte-order helper.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x388220 TESShout_388220::Variation::ReadFromStream388220
// CI hash: 0x388220 ?ReadFromStream388220@Variation@TESShout_388220@@QEAAXPEAVTESFile@@@Z
// Adapted bodies: none from sibling sources. This reader builds on drafts/sse-steam-1-7-104/388220.cpp in this repository.
#include "TESShout_388220.h"

// Read the two form references before the recovery time.
void TESShout_388220::Variation::ReadFromStream388220(TESFile* a_file)
{
    FormChunkReader29ec80 stream(a_file);
    stream.ReadReference(word);
    stream.ReadReference(spell);
    stream.ReadWord(recoveryTimeBits);
}
