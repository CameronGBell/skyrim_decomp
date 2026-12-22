// Source exposure: mixed (setting name strings and code from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15434c0, Obj15434c0::Obj15434c0, a_arg1, a_arg2, a_arg3, a_arg4, unk00, unk08, unk10, unk18, unk20, unk24, unk28, unk2C, unk30, unk34, unk35, unk36: GUESS(low) STANDIN; the owning class is not identified
// g_saoDownscaled, g_saoRadius, g_saoBias, g_saoIntensity, g_saoEnableSetting, g_saoDownscaledSetting, g_saoRadiusSetting, g_saoBiasSetting, g_saoIntensitySetting: GUESS(low); the settings are named after the name strings beside their values
#pragma once

#include <cstddef>
#include <cstdint>

extern bool  g_saoEnableSetting;      // value of bSAO_CS_Enable:Display, at 0x20d8a60
extern bool  g_saoDownscaledSetting;  // value of bSAO_CS_Downscaled:Display, at 0x20d8ac0
extern float g_saoRadiusSetting;      // value of fSAO_CS_Radius:Display, at 0x20d8a90
extern float g_saoBiasSetting;        // value of fSAO_CS_Bias:Display, at 0x20d8aa8
extern float g_saoIntensitySetting;   // value of fSAO_CS_Intensity:Display, at 0x20d8a78

extern bool  g_saoDownscaled;  // external: 0x34363ac
extern float g_saoRadius;      // external: 0x34363a8
extern float g_saoBias;        // external: 0x34363a4
extern float g_saoIntensity;   // external: 0x34363a0

// An object set up from four pointers and the ambient occlusion compute settings.
class Obj15434c0
{
public:
    Obj15434c0(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4);

    void*         unk00;  // 00
    void*         unk08;  // 08
    void*         unk10;  // 10
    void*         unk18;  // 18
    bool          unk20;  // 20
    std::uint32_t unk24;  // 24
    bool          unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    bool          unk34;  // 34
    bool          unk35;  // 35
    bool          unk36;  // 36
};
static_assert(offsetof(Obj15434c0, unk36) == 0x36, "Obj15434c0 layout");
