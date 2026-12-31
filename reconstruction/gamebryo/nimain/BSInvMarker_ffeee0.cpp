// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names and sibling source).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xffeee0 BSInvMarker::SaveBinary
// CI hash: 0xffeee0 ?SaveBinary@BSInvMarker@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none in this file
#include "BSInvMarker_ffeee0.h"

// Saves what every extra data object keeps, then the marker's own values.
void BSInvMarker::SaveBinary(NiStream& a_stream)
{
    NiExtraData::SaveBinary(a_stream);
    values.Save(a_stream);
}
