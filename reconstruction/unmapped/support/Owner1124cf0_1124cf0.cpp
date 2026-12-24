// Source exposure: mixed (the pinned image listing; declarations from the included hkpWorld_b5a190.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1124cf0 Owner1124cf0::Function1124cf0
// Adapted bodies: none.
// CI hash: 0x1124cf0 ?Function1124cf0@Owner1124cf0@@SAXPEAXPEAUTimerQuery1124cf0@1@@Z
#include "Owner1124cf0_1124cf0.h"

// Starts a timer with the fixed name, runs the first callee on the query's fields, ends the timer list, then hands
// a_first and the query to the second callee.
void Owner1124cf0::Function1124cf0(void* a_first, TimerQuery1124cf0* a_query)
{
    hkTimerSplitList(g_timerName1124cf0);
    Callee1124db0(a_query, a_query->unk20, a_query->unk38, a_query->unk40);
    hkTimerEndList();
    Calleebf9980(a_first, a_query, a_query, 0);
}