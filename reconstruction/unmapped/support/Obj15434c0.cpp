// Source exposure: mixed (setting name strings and code from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15434c0 Obj15434c0::Obj15434c0
// CI hash: 0x15434c0 ??0Obj15434c0@@QEAA@PEAX000@Z
// Adapted bodies: none.
#include "Obj15434c0.h"

// Keeps the four pointers, copies the compute settings to their globals and resets the state.
Obj15434c0::Obj15434c0(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4) :
    unk00(a_arg1),
    unk08(a_arg2),
    unk10(a_arg3),
    unk18(a_arg4)
{
    g_saoDownscaled = g_saoDownscaledSetting;
    g_saoRadius = g_saoRadiusSetting;
    g_saoBias = g_saoBiasSetting;
    g_saoIntensity = g_saoIntensitySetting;
    unk20 = g_saoEnableSetting;
    unk24 = 0;
    unk2C = 0;
    unk30 = 0;
    unk28 = false;
    unk34 = true;
    unk35 = g_saoEnableSetting;
    unk36 = true;
}
