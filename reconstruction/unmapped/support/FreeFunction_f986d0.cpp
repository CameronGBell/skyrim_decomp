// Source exposure: mixed (pinned image listing; 2013 symbol map names; FO4 PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: written after FreeFunction_f98660, the first unit of this family, on the stream class of gamebryo/nimain/NiStream_f06bd0.h.
// SPDX-License-Identifier: CC0-1.0
// 0xf986d0 SaveNiTextKey
// CI hash: 0xf986d0 ?SaveNiTextKey@@YAXAEAVNiTextKey@@AEAVNiStream@@@Z
// Adapted bodies: none
#include "FreeFunction_f986d0.h"

// Writes the key's time and then its text to the stream.
void SaveNiTextKey(NiTextKey& a_key, NiStream& a_stream)
{
    a_stream.oStr->WriteValue(a_key.m_fTime);
    SaveFixedString_ee4a50(a_stream, a_key.m_kText);
}
