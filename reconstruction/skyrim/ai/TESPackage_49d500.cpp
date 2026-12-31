// Source exposure: mixed (pinned image, community names, CrashLogger names and sibling symbol map via TESForm_262b20.h). Public sibling comparison identified this similarity.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_d_o2.cpp:851 resembles TESPackage::SaveGame (CC0-1.0, similarity check only, no new adaptation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49d500 TESPackage::SaveGame
// Adapted bodies: none
// TESDataHandler: GUESS(low)
#include "TESPackage_49d500.h"

class TESDataHandler
{
public:
    bool IsTemporaryFormID(std::uint32_t a_formID);  // compared: 0x1c3680
};

extern TESDataHandler* g_dataHandler219ded8;

// BGSSaveFormBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
class BGSSaveFormBuffer
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_count, std::uint32_t a_arg4);
};

void TESPackage::SaveGame(BGSSaveFormBuffer* a_buf)
{
    if (!g_dataHandler219ded8->IsTemporaryFormID(formID)) {
        return;
    }

    a_buf->SaveDataEndian(&baseData20, 0xC, 1, 0);

    std::uint8_t flags = 0;
    if (packLoc) {
        flags = 1;
    }
    if (packTarg) {
        flags |= 2;
    }
    if (packData30) {
        flags |= 4;
    }
    a_buf->SaveDataEndian(&flags, 1, 1, 0);

    if (packLoc) {
        packLoc->SaveGame(a_buf);
    }
    if (packTarg) {
        packTarg->SaveGame(a_buf);
    }
    if (packData30) {
        packData30->SaveGame(a_buf);
    }

    a_buf->SaveDataEndian(&procedureType, 4, 4, 0);
}
