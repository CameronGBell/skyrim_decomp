// Source exposure: mixed (the pinned image listing; through ChunkReader.h and NiPoint3_edbd10.h, the community name NiPoint3, CrashLogger PDB names and the New Vegas sibling source).
// Code origin: original reconstruction from the pinned image listing; the reader and point come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x389910 Function389910
// Adapted bodies: none
#include "FreeFunction_389910.h"

// Reads a record's packed subrecord fields from a_file into a_out.
void Function389910(RecordData_389910* a_out, TESFile* a_file)
{
    ChunkReader reader(a_file);
    reader.Read(a_out->unk00);
    reader.ReadByte(a_out->unk04);
    reader.ReadByte(a_out->unk05);
    reader.ReadByte(a_out->unk06);
    reader.ReadByte(a_out->unk07);
    reader.ReadByte(a_out->unk08);
    reader.ReadByte(a_out->unk09);
    reader.ReadByte(a_out->unk0A);
    reader.SkipByte();
    reader.ReadForm(a_out->form10);
    reader.ReadForm(a_out->form18);
    reader.Read(a_out->unk20);
    reader.Read(a_out->unk24);
    reader.ReadPadded(a_out->unk28);
    reader.ReadForm(a_out->form30);
    reader.ReadForm(a_out->form38);
    reader.Read(a_out->unk40);
    reader.ReadPoint(a_out->point44);
    reader.ReadPoint(a_out->point50);
    reader.ReadForm(a_out->form60);
    reader.ReadForm(a_out->form68);
    reader.ReadByte(a_out->unk70);
    reader.ReadByte(a_out->unk71);
    reader.SkipByte();
    reader.SkipByte();
    reader.Read(a_out->unk74);
}
