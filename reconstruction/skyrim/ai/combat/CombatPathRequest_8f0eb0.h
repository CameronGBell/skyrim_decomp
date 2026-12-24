// Source exposure: mixed (symbol names of the 2013 map; the image's run-time type information; the pinned image listing; through CombatPathT_8ea590.h, CommonLibSSE-NG declarations).
// Code origin: source copied from the sibling function 0x8f0e30 (reconstruction/skyrim/ai/combat/CombatPathRequest_8f0e30.cpp), with the request type changed; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathRequest_8f0eb0::SaveGame: SYMBOLS(tesv-2013-map)
// CombatPathRequest_8f0eb0: EXE_RTTI STANDIN; the image's name is the same without the address, see the comment at the class
// a_buffer: GUESS(low)
// CombatPathRequest, CombatPathingRequestStandard: from CombatPathT_8ea590.h, labelled there
// PathingStreamSaveGame_8f0e30, BSPathingStreamWrite_8f0e30, BSPathingStreamWrite_8f0e30::DoWritePathingRequest: from CombatPathRequest_8f0e30.h, labelled there
#pragma once

#include "CombatPathRequest_8f0e30.h"

// The image's CombatPathRequest<CombatPathingRequestStandard>; the merged template lacks SaveGame, which is added here.
class CombatPathRequest_8f0eb0 : public CombatPathRequest<CombatPathingRequestStandard>
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) const;  // compared: 0x8f0eb0
};
static_assert(sizeof(CombatPathRequest_8f0eb0) == 0x08, "CombatPathRequest_8f0eb0 size");
