// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; symbol-file names and community names through the included headers; matched repo units through the included headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407b0000_0_f4_mbstarray.cpp:10
// 0x50b8b0 BGSDistantTreeBlock::ReadTypes
// CI hash: 0x50b8b0 ?ReadTypes@BGSDistantTreeBlock@@SAXAEAVNiBinaryStream_ee48e0@@@Z
// Adapted bodies: BGSDistantTreeBlock::ReadTypes, from the cited segment of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "BGSDistantTreeBlock_50b8b0.h"

#include <cstring>

// Replaces the known kinds of distant trees by those of the file and makes, for each, the data that its trees share.
void BGSDistantTreeBlock::ReadTypes(NiBinaryStream_ee48e0& a_stream)
{
    AutoMemContext context(kTypeListContext);
    g_treeTypes31f4e10.Clear();

    std::uint32_t count = 0;
    std::uint32_t unitSize = 1;
    a_stream.Read(&count, sizeof(count), &unitSize, 1);
    for (std::uint32_t i = 0; i < count; ++i) {
        TreeType type;
        LoadValue(a_stream, type.unk00);
        LoadValue(a_stream, type.unk04);
        LoadValue(a_stream, type.unk08);
        LoadValue(a_stream, type.unk0C);
        LoadValue(a_stream, type.unk10);
        LoadValue(a_stream, type.unk14);
        LoadValue(a_stream, type.unk18);
        // The file has four more bytes where the pointer was; they are read and not used.
        std::uint32_t storedObject;
        LoadValue(a_stream, storedObject);
        // NOTE: original quirk: the bytes of the pointer are cleared first and the empty pointer is assigned after that.
        std::memset(&type.unk20, 0, sizeof(type.unk20));
        type.unk20 = nullptr;

        // The same steps as in AddType.
        AutoMemContext typeContext(kTypeListContext);
        g_treeTypes31f4e10.Add(type);
        AllocateStaticDataForTreeType(g_treeTypes31f4e10.Last());
    }
}
