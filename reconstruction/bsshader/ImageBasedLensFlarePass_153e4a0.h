// Source exposure: mixed (the pinned image listing; bsmain/Setting_116fda0.h, bsshader/ImageSpaceManager_14eee10.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// g_setting20d7e48, g_setting20d84f0, g_setting20d8508, g_setting20d8520, g_setting20d8538, g_setting20d8550, g_setting20d8568, g_setting20d8580, g_setting20d8598: GUESS(low)
// g_setting20d85b0, g_setting20d85c8, g_setting20d85e0, g_setting20d85f8, g_setting20d8610, g_setting20d8628, g_setting20d8640, g_setting20d8658, g_setting20d8670: GUESS(low)
// g_value20d7e10, g_value20d7e14, g_value20d7e18, g_value20d7e1c, g_value20d7e20, g_value3436364, g_value20d7e24, g_value20d7e28, g_value20d7e2c, g_value20d7e30: GUESS(low)
// g_value20d7e34, g_value20d7e38, g_value3436368, g_value343636c, g_value20d7e3c, g_value20d7e40, g_value20d7e44: GUESS(low)
// unk31, a_blur, a_downsample, a_downsampleIgnoreBrightest, a_downsampleCS, a_downsampleIgnoreBrightestCS, a_iblensFlares: GUESS(low)
// ImageBasedLensFlarePass, BSImagespaceShader, unk38, unk60, blur, downsample, downsampleIgnoreBrightest, downsampleCS, downsampleIgnoreBrightestCS, iblensFlares, unk30: from bsshader/ImageSpaceManager_14eee10.h, labelled there
// Setting, data: from bsmain/Setting_116fda0.h, labelled there
// b, f, u: GUESS(low)
#pragma once

#include "../bsmain/Setting_116fda0.h"
#include "ImageSpaceManager_14eee10.h"

// The flag and the values the pass takes from the settings.
extern Setting g_setting20d7e48;  // 0x20d7e48
extern Setting g_setting20d84f0;  // 0x20d84f0
extern Setting g_setting20d8508;  // 0x20d8508
extern Setting g_setting20d8520;  // 0x20d8520
extern Setting g_setting20d8538;  // 0x20d8538
extern Setting g_setting20d8550;  // 0x20d8550
extern Setting g_setting20d8568;  // 0x20d8568
extern Setting g_setting20d8580;  // 0x20d8580
extern Setting g_setting20d8598;  // 0x20d8598
extern Setting g_setting20d85b0;  // 0x20d85b0
extern Setting g_setting20d85c8;  // 0x20d85c8
extern Setting g_setting20d85e0;  // 0x20d85e0
extern Setting g_setting20d85f8;  // 0x20d85f8
extern Setting g_setting20d8610;  // 0x20d8610
extern Setting g_setting20d8628;  // 0x20d8628
extern Setting g_setting20d8640;  // 0x20d8640
extern Setting g_setting20d8658;  // 0x20d8658
extern Setting g_setting20d8670;  // 0x20d8670

// The parameters the shaders of the pass read.
extern std::uint32_t g_value20d7e10;  // 0x20d7e10
extern float g_value20d7e14;  // 0x20d7e14
extern float g_value20d7e18;  // 0x20d7e18
extern float g_value20d7e1c;  // 0x20d7e1c
extern float g_value20d7e20;  // 0x20d7e20
extern float g_value3436364;  // 0x3436364
extern float g_value20d7e24;  // 0x20d7e24
extern float g_value20d7e28;  // 0x20d7e28
extern float g_value20d7e2c;  // 0x20d7e2c
extern std::uint32_t g_value20d7e30;  // 0x20d7e30
extern std::uint32_t g_value20d7e34;  // 0x20d7e34
extern std::uint32_t g_value20d7e38;  // 0x20d7e38
extern float g_value3436368;  // 0x3436368
extern std::uint32_t g_value343636c;  // 0x343636c
extern float g_value20d7e3c;  // 0x20d7e3c
extern float g_value20d7e40;  // 0x20d7e40
extern float g_value20d7e44;  // 0x20d7e44
