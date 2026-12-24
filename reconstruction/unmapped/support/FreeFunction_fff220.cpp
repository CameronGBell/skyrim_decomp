// Source exposure: mixed (pinned image listing; 2013 symbol map names; CommonLibSSE-NG declarations through the included headers).
// Code origin: written after FreeFunction_f98660, the first unit of this family, on the stream class of gamebryo/nimain/NiStream_f06bd0.h.
// SPDX-License-Identifier: CC0-1.0
// 0xfff220 BSBoneLODTuple::SaveBinary
// CI hash: 0xfff220 ?SaveBinary@BSBoneLODTuple@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "FreeFunction_fff220.h"

// Writes the distance and then the bone's name to the stream.
void BSBoneLODTuple::SaveBinary(NiStream& a_stream)
{
    a_stream.oStr->WriteValue(distance);
    SaveFixedString_ee4a50(a_stream, boneName);
}
