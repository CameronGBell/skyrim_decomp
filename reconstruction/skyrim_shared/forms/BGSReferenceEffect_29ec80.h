// Source exposure: mixed (pinned image listing and RTTI, community declarations and the New Vegas sibling reference through bscore/ByteOrder.h).
// Code origin: adapted from this project's drafts/sse-steam-1-7-104/29ec80.cpp and 388220.cpp and their headers, using the shared byte-order helper.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSReferenceEffect: EXE_RTTI
// BGSReferenceEffect_29ec80: GUESS(low) STANDIN; only the nested record of BGSReferenceEffect is represented
// BGSReferenceEffect::Data, Data::artObject, Data::effectShader, Data::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadFromStream29ec80, a_file: GUESS(low); two reference IDs followed by a word
#pragma once

#include "FormChunkReader29ec80.h"

// Partial view of BGSReferenceEffect containing only the nested record.
class BGSReferenceEffect_29ec80
{
public:
    struct Data
    {
        void ReadFromStream29ec80(TESFile* a_file);

        TESForm* artObject;        // 00
        TESForm* effectShader;     // 08
        std::uint32_t flags;       // 10
    };
};
static_assert(sizeof(BGSReferenceEffect_29ec80::Data) == 0x18, "record size");
