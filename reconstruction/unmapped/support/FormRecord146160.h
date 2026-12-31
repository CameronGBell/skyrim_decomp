// Source exposure: mixed (the pinned image listing; through ChunkReader.h, the community name NiPoint3 and the New Vegas sibling source).
// Code origin: original, from the pinned image listing; the reader comes from the included header.
// SPDX-License-Identifier: CC0-1.0
// FormRecord146160, Load, unk00, unk04, unk08, unk10, unk18, Form146160, a_file: GUESS(low); which record this is, is not known
// ChunkReader, Read, ReadForm, TESFile: from unmapped/support/ChunkReader.h, labelled there
#pragma once

#include "unmapped/support/ChunkReader.h"

#include <cstdint>

class Form146160;

// Two numbers, a form, a third number and another form, as one part of a data file holds them.
struct FormRecord146160
{
    // Reads the record from the current subrecord of a file.
    void Load(TESFile* a_file);  // compared: 0x146160

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    Form146160*   unk08;  // 08
    std::uint32_t unk10;  // 10
    Form146160*   unk18;  // 18
};
static_assert(sizeof(FormRecord146160) == 0x20, "FormRecord146160 size");
