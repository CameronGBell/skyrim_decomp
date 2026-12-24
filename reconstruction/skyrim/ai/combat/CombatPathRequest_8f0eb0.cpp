// Source exposure: mixed (symbol names of the 2013 map; the image's run-time type information; the pinned image listing; through CombatPathT_8ea590.h, CommonLibSSE-NG declarations).
// Code origin: source copied from the sibling function 0x8f0e30 (reconstruction/skyrim/ai/combat/CombatPathRequest_8f0e30.cpp), with the request type changed; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f0eb0 CombatPathRequest_8f0eb0::SaveGame
// CI hash: 0x8f0eb0 ?SaveGame@CombatPathRequest_8f0eb0@@QEBAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: CombatPathRequest_8f0e30::SaveGame, from reconstruction/skyrim/ai/combat/CombatPathRequest_8f0e30.cpp; the same template member for another request kind.
#include "CombatPathRequest_8f0eb0.h"

// Writes the pathing request into the save buffer through a pathing save stream.
// The callers, slot 03 of the combat paths with a standard request, pass the request half at 0x38.
void CombatPathRequest_8f0eb0::SaveGame(BGSSaveGameBuffer* a_buffer) const
{
    PathingStreamSaveGame_8f0e30 stream(a_buffer);
    BSPathingStreamWrite_8f0e30& out = stream;  // the call goes through the vftable, so by way of the base
    out.DoWritePathingRequest(pathingRequest);
}
