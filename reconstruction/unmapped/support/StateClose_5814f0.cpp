// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5814f0 StateClose_5814f0::OnClose
// Adapted bodies: none.
#include "StateClose_5814f0.h"

// Enqueues the close event, clears flag48, and when flag49 is set allocates and dispatches a follow-up message.
void StateClose_5814f0::OnClose()
{
    g_eventQueue_21a05c0->Enqueue(&g_eventStrings_21a05c8->closeEvent, 3u, nullptr);
    flag48 = false;
    if (flag49) {
        MsgObj_5814f0* msg = new MsgObj_5814f0();
        msg->sub10.SetFromA(g_argA_20ae810, 0u);
        msg->sub20.SetFromB(g_argB_20abc78);
        msg->field38 = 0x19u;
        msg->refPtr.Reset();
        msg->field48 = 0xAu;
        DispatchMsg_962a90(msg);
    }
}
