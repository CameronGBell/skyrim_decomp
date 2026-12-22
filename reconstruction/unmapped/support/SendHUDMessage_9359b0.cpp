// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9359b0 SendHUDMessage::ShowLocationName
// Adapted bodies: none
#include "SendHUDMessage_9359b0.h"

// Deduplicates recent location hashes and enqueues a HUD location-name message under tag 0x46.
void SendHUDMessage::ShowLocationName(const char* a_locationName)
{
    ScopedCtx_147420 scope(0x46U);
    std::uint32_t hash = 0U;
    HashString_ce2240(&hash, a_locationName, 0U);
    if (hash == g_prevLocHash_32566c0)
    {
        return;
    }
    std::uint32_t current = g_currLocHash_32566c4;
    if (hash == current)
    {
        return;
    }
    g_prevLocHash_32566c0 = current;
    g_currLocHash_32566c4 = hash;

    HUDMessage_9359b0* msg = AllocHUDMessage_116e1b0(g_uiMsgMgr_21a05c0, &g_uiStrMgr_21a05c8->field10);
    if (a_locationName != nullptr && msg != nullptr)
    {
        msg->type10 = 0x1DU;
        msg->text18.Set(a_locationName, 0);
        EnqueueHUDMessage_1b47f0(g_uiMsgMgr_21a05c0, &g_uiStrMgr_21a05c8->fieldA0, nullptr, msg);
    }
}
