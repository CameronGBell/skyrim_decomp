// Source exposure: mixed (community declarations, partly through the included merged headers; executable RTTI; 2013 map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9a3930 Journal_StatsTab::Accept
// CI hash: 0x9a3930 ?Accept@Journal_StatsTab@@UEAAXPEAVCallbackProcessor@@@Z
// Adapted bodies: none known. The string destructor follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:84 and src/RE/G/GString.cpp:24 (MIT); those bodies were not opened.
#include "Journal_StatsTab_9a3930.h"

// Registers the menu's one script callback.
void Journal_StatsTab::Accept(CallbackProcessor* processor)
{
    processor->Process(Text_1988810, PopulateStatsList);
}
