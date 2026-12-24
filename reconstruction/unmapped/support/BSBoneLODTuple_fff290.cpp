// Source exposure: mixed (pinned image listing; 2013 symbol map names; CommonLibSSE-NG declarations through the included headers).
// Code origin: written after FreeFunction_f98660, the first unit of this family, on the stream class of gamebryo/nimain/NiStream_f06bd0.h.
// SPDX-License-Identifier: CC0-1.0
// 0xfff290 BSBoneLODTuple::LoadBinary
// CI hash: 0xfff290 ?LoadBinary@BSBoneLODTuple@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "BSBoneLODTuple_fff290.h"

// Reads the distance and then the bone's name from the stream.
void BSBoneLODTuple::LoadBinary(NiStream& a_stream)
{
    a_stream.iStr->ReadValue(distance);
    a_stream.LoadFixedString(boneName);
}
