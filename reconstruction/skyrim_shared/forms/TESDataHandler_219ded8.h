// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: shared declarations of the units that include this file; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESDataHandler::IsClearingData: GUESS(low); the name the merged skyrim_shared/world/GridCellArray_227090.h gives this callee
// TESDataHandler::IsTemporaryFormID, a_formID: GUESS(low); the name the merged skyrim/controls/TESDataHandler_1c3680.h uses
// g_dataHandler219ded8: GUESS(low); as in merged units
#pragma once

#include <cstdint>

class TESDataHandler
{
public:
    bool IsClearingData();                           // callee at 0x1c2280
    bool IsTemporaryFormID(std::uint32_t a_formID);  // callee at 0x1c3680
};
extern TESDataHandler* g_dataHandler219ded8;  // rva: 0x219ded8
