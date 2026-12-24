// Source exposure: mixed (community declarations, partly through the included merged headers; executable RTTI; 2013 map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Journal_StatsTab: EXE_RTTI
// Journal_StatsTab: STANDIN EXE_RTTI; only the two functions reached here, the bases before FxDelegateHandler and the members are left out
// Journal_StatsTab::Accept, Journal_StatsTab::PopulateStatsList: SYMBOLS(tesv-2013-map)
// Text_1988810, processor: GUESS(low)
// FxDelegateHandler: declared and labelled in the included merged IMenu.h
#pragma once

#include "../../skyrim/interface/IMenu.h"
#include "LocalMapMenu_994510.h"

extern const char Text_1988810[];  // 0x1988810

// The bases between this class and FxDelegateHandler are left out; none adds a table entry before Accept.
class Journal_StatsTab : public FxDelegateHandler
{
public:
    void Accept(CallbackProcessor* processor) override;  // compared: 0x9a3930

    static void PopulateStatsList(const FxDelegateArgs& args);  // at 0x9a39a0
};
