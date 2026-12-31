// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f0370 AIProcess::CreateData6f0370
// CI hash: 0x6f0370 ?CreateData6f0370@AIProcess@@QEAAXXZ
// Adapted bodies: none
#include "AIProcess_6f0370.h"

// Data that exists is kept.
void AIProcess::CreateData6f0370()
{
    level137 = 0;
    if (!middleLow) {
        middleLow = new MiddleLowProcessData();
    }
    if (!middleHigh) {
        middleHigh = new MiddleHighProcessData();
    }
    if (!high) {
        high = new HighProcessData();
    }
    if (!part50) {
        part50 = new ProcessPart738640();
    }
}
