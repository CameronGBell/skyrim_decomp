// Source exposure: mixed (the pinned image listing; through ChunkReader.h, the community name NiPoint3 and the New Vegas sibling source).
// Code origin: original, from the pinned image listing; the reader comes from the included header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x146160 FormRecord146160::Load
// CI hash: 0x146160 ?Load@FormRecord146160@@QEAAXPEAVTESFile@@@Z
// Adapted bodies: none.
// first, second, reader: GUESS(low)
#include "FormRecord146160.h"

// Reads the record from the current subrecord of a file.
void FormRecord146160::Load(TESFile* a_file)
{
    ChunkReader reader(a_file);
    std::uint32_t first;
    std::uint32_t second;
    reader.Read(first);
    reader.Read(second);
    // BUG: original stores both numbers even when the subrecord was too short and they were never read.
    unk00 = first;
    unk04 = second;
    reader.ReadForm(unk08);
    reader.Read(unk10);
    reader.ReadForm(unk18);
}
