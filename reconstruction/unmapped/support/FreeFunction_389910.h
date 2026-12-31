// Source exposure: mixed (the pinned image listing; through ChunkReader.h and NiPoint3_edbd10.h, the community name NiPoint3, CrashLogger PDB names and the New Vegas sibling source).
// Code origin: original reconstruction from the pinned image listing; the reader and point come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Form_389910, RecordData_389910, Function389910, unk00, unk04, unk05, unk06, unk07, unk08, unk09, unk0A, form10, form18, unk20, unk24, unk28, form30, form38, unk40, point44, point50, form60, form68, unk70, unk71, unk74, a_out, a_file: GUESS(low)
// ChunkReader, Read, ReadByte, ReadForm, ReadPadded, ReadPoint, SkipByte, TESFile: from unmapped/support/ChunkReader.h, labelled there
// NiPoint3: from gamebryo/nimain/NiPoint3_edbd10.h, labelled there
// Adapted bodies: none
#pragma once

#include "gamebryo/nimain/NiPoint3_edbd10.h"
#include "unmapped/support/ChunkReader.h"

#include <cstddef>
#include <cstdint>

class Form_389910;

struct RecordData_389910
{
    std::uint32_t unk00;    // 00
    std::uint8_t  unk04;    // 04
    std::uint8_t  unk05;    // 05
    std::uint8_t  unk06;    // 06
    std::uint8_t  unk07;    // 07
    std::uint8_t  unk08;    // 08
    std::uint8_t  unk09;    // 09
    std::uint8_t  unk0A;    // 0A
    Form_389910*  form10;   // 10
    Form_389910*  form18;   // 18
    std::uint32_t unk20;    // 20
    std::uint32_t unk24;    // 24
    std::uint8_t  unk28;    // 28
    Form_389910*  form30;   // 30
    Form_389910*  form38;   // 38
    std::uint32_t unk40;    // 40
    NiPoint3      point44;  // 44
    NiPoint3      point50;  // 50
    Form_389910*  form60;   // 60
    Form_389910*  form68;   // 68
    std::uint8_t  unk70;    // 70
    std::uint8_t  unk71;    // 71
    std::uint32_t unk74;    // 74
};
static_assert(offsetof(RecordData_389910, form10) == 0x10, "form10 offset");
static_assert(offsetof(RecordData_389910, form30) == 0x30, "form30 offset");
static_assert(offsetof(RecordData_389910, point44) == 0x44, "point44 offset");
static_assert(offsetof(RecordData_389910, point50) == 0x50, "point50 offset");
static_assert(offsetof(RecordData_389910, form60) == 0x60, "form60 offset");
static_assert(offsetof(RecordData_389910, unk74) == 0x74, "unk74 offset");

void Function389910(RecordData_389910* a_out, TESFile* a_file);  // compared: 0x389910
