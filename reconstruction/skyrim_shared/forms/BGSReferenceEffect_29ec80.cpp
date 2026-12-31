// Source exposure: mixed (pinned image listing and RTTI, community declarations and the New Vegas sibling reference through bscore/ByteOrder.h).
// Code origin: adapted from this project's drafts/sse-steam-1-7-104/29ec80.cpp and 388220.cpp and their headers, using the shared byte-order helper.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x29ec80 BGSReferenceEffect_29ec80::Data::ReadFromStream29ec80
// CI hash: 0x29ec80 ?ReadFromStream29ec80@Data@BGSReferenceEffect_29ec80@@QEAAXPEAVTESFile@@@Z
// Adapted bodies: none from sibling sources. This reader builds on drafts/sse-steam-1-7-104/29ec80.cpp in this repository.
#include "BGSReferenceEffect_29ec80.h"

// Read the two form references before the flags.
void BGSReferenceEffect_29ec80::Data::ReadFromStream29ec80(TESFile* a_file)
{
    FormChunkReader29ec80 stream(a_file);
    stream.ReadReference(artObject);
    stream.ReadReference(effectShader);
    stream.ReadWord(flags);
}
