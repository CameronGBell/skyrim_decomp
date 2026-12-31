// Source exposure: mixed (the pinned image listing; community names; run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1105490 hkbBehaviorClient_1105490::ProcessObject
// CI hash: 0x1105490 ?ProcessObject@hkbBehaviorClient_1105490@@UEAAXPEBXPEBVhkClass@@@Z
// Adapted bodies: none.
#include "hkbBehaviorClient_1105490.h"

// Gives an object that has arrived to the function for its class. An object of another class is left alone.
void hkbBehaviorClient_1105490::ProcessObject(const void* a_object, const hkClass* a_class)
{
    if (a_class == &g_class33393c0) {
        Handle1105570(a_object);
    } else if (a_class == &g_class3339440) {
        Handle11057d0(a_object);
    } else if (a_class == &g_class33394c0) {
        Handle1105a60(a_object);
    } else if (a_class == &g_class3339610) {
        Handle1105bd0(a_object);
    } else if (a_class == &g_class3339540) {
        Handle1105da0(a_object);
    } else if (a_class == &g_class3339710) {
        Handle1105fe0(a_object);
    } else if (a_class == &g_class3339790) {
        Handle1106a00(a_object);
    } else if (a_class == &g_class3339810) {
        Handle1106a70(a_object);
    } else if (a_class == &g_class3339910) {
        Handle1106100(a_object);
    } else if (a_class == &g_class3339690) {
        Handle1106b70(a_object);
    }
}
