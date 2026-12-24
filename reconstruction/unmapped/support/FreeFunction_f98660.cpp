// Source exposure: mixed (pinned image listing; 2013 symbol map names; FO4 PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: bodies written from the pinned image listing, on the stream class and its value helpers of gamebryo/nimain/NiStream_f06bd0.h.
// SPDX-License-Identifier: CC0-1.0
// 0xf98660 LoadNiTextKey
// CI hash: 0xf98660 ?LoadNiTextKey@@YAXAEAVNiTextKey@@AEAVNiStream@@@Z
// Adapted bodies: none
#include "FreeFunction_f98660.h"

// Reads the key's time and then its text from the stream.
void LoadNiTextKey(NiTextKey& a_key, NiStream& a_stream)
{
    a_stream.iStr->ReadValue(a_key.m_fTime);
    a_stream.LoadFixedString(a_key.m_kText);
}
