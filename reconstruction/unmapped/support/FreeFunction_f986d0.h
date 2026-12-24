// Source exposure: mixed (pinned image listing; 2013 symbol map names; FO4 PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: written after FreeFunction_f98660, the first unit of this family, on the stream class of gamebryo/nimain/NiStream_f06bd0.h.
// SPDX-License-Identifier: CC0-1.0
// SaveFixedString_ee4a50, a_string: GUESS(low); the 2013 symbol map has a NiStream member SaveFixedString, but no source gives its address here
#pragma once

#include "FreeFunction_f98660.h"

// NiStream's member at 0xee4a50. It is a free function here because the shared NiStream declaration does not have it yet.
void SaveFixedString_ee4a50(NiStream& a_stream, const BSFixedString& a_string);
