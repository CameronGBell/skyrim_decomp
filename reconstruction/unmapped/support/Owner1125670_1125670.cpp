// Source exposure: mixed (the pinned image listing; declarations from the included hkpWorld_b5a190.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1124cf0 (unmapped/support/Owner1124cf0_1124cf0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x1125670 Owner1125670::Function1125670
// Adapted bodies: none.
// CI hash: 0x1125670 ?Function1125670@Owner1125670@@SAXPEAXPEAUTimerQuery1125670@1@@Z
#include "Owner1125670_1125670.h"

// Starts a timer with the fixed name, runs the first callee on the query's fields, ends the timer list, then hands
// a_first and the query to the second callee.
void Owner1125670::Function1125670(void* a_first, TimerQuery1125670* a_query)
{
    hkTimerSplitList(g_timerName1125670);
    Callee1125730(a_query, a_query->unk20, a_query->unk48, a_query->unk50);
    hkTimerEndList();
    Calleebf9980(a_first, a_query, a_query, 0);
}