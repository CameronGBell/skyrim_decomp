// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol map; the public Fallout 4 sibling decompilation; the public FNV sibling decompilation through bscore/ByteOrder.h; merged units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1db1d0 BGSPerkRankArray::Load
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_6_o2.cpp:489 resembles BGSPerkRankArray::Load (read after the body was drafted; only the name was taken from it; CC0-1.0)
#include "BGSPerkRankArray_1db1d0.h"

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/ByteOrder.h"
#include "../../unmapped/support/ChunkReader.h"
#include "../forms/TESFile_262b20.h"

// Makes room for the ranks a data file lists and reads them. The first subrecord holds their number, and each rank has
// one of its own: the ID of the perk and a byte that takes up four.
void BGSPerkRankArray::Load(TESFile* a_file)
{
    AutoMemContext context(kFormTextContext);
    if (a_file) {
        std::uint32_t index = 0;
        std::uint32_t perkCount = 0;
        a_file->ReadData(&perkCount, sizeof(perkCount));
        if (a_file->isBigEndian) {
            ByteOrder::Swap(perkCount);
        }
        if (perkCount) {
            sub_14018ABA0(perkCount);
            for (; index < perkCount; ++index) {
                a_file->SeekNextSubrecord();
                ChunkReader reader(a_file);
                reader.ReadForm(entries[index].unk00);
                reader.ReadPadded(entries[index].rank);
            }
        }
    }
}
