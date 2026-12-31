// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf8b940 BSLookIKNote::SaveBinary
// Adapted bodies: none in this file. Stream transfers are in gamebryo/nimain/NiStream_f06bd0.h, credited there.
#include "BSLookIKNote_f8b940.h"

void BSLookIKNote::SaveBinary(NiStream& stream)
{
    BSAnimNote::SaveBinary(stream);
    stream.oStr->WriteValue(value18);
    stream.oStr->WriteValue(value1C);
}
