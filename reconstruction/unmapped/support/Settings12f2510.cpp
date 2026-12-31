// Source exposure: mixed (the pinned image listing; through the included headers: the public Fallout 4 sibling decompilation, another sibling name, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12f2510 Settings12f2510::Settings12f2510
// CI hash: 0x12f2510 ??0Settings12f2510@@QEAA@XZ
// Adapted bodies: none
#include "Settings12f2510.h"

// Starts with empty texts and lists and with a timer that has no options set.
Settings12f2510::Settings12f2510() :
    unk00(nullptr),
    unkA8(kNone),
    unkE0(TimerOptions12f2510()),
    unk128(false),
    counts()
{
}
