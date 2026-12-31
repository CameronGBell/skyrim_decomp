// Source exposure: mixed (pinned image listing and RTTI, community declarations and the New Vegas sibling reference through bscore/ByteOrder.h).
// Code origin: adapted from this project's drafts/sse-steam-1-7-104/29ec80.cpp and 388220.cpp and their headers, using the shared byte-order helper.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESShout: EXE_RTTI
// TESShout_388220: GUESS(low) STANDIN; only the nested record of TESShout is represented
// TESShout::Variation, Variation::word, Variation::spell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadFromStream388220, a_file, recoveryTimeBits: GUESS(low); two reference IDs followed by a word
#pragma once

#include "FormChunkReader29ec80.h"

// Partial view of TESShout containing only the nested record.
class TESShout_388220
{
public:
    struct Variation
    {
        void ReadFromStream388220(TESFile* a_file);

        TESForm* word;                  // 00
        TESForm* spell;                 // 08
        std::uint32_t recoveryTimeBits;  // 10
    };
};
static_assert(sizeof(TESShout_388220::Variation) == 0x18, "record size");
