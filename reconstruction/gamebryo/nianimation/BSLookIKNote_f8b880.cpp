// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf8b880 BSLookIKNote::LoadBinary
// Adapted bodies: none in this file. Stream transfers are in gamebryo/nimain/NiStream_f06bd0.h, credited there.
#include "BSLookIKNote_f8b880.h"

void BSLookIKNote::LoadBinary(NiStream& stream)
{
    BSAnimNote::LoadBinary(stream);
    stream.iStr->ReadValue(value18);
    stream.iStr->ReadValue(value1C);
}
