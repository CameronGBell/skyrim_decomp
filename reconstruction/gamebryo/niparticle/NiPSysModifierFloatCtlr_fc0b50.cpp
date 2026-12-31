// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched sibling 0xf7c960 (reconstruction/gamebryo/nianimation/NiFloatsExtraDataController_f7c960.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfc0b50 NiPSysModifierFloatCtlr::CreatePoseInterpolator
// CI hash: 0xfc0b50 ?CreatePoseInterpolator@NiPSysModifierFloatCtlr@@UEAAPEAVNiInterpolator@@G@Z
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_0_f4.cpp:113 resembles NiPSysModifierFloatCtlr::CreatePoseInterpolator (similar body; whether the original draft used it is not recorded; CC0-1.0)
#include "NiPSysModifierFloatCtlr_fc0b50.h"

// A pose interpolator holds the value the controlled modifier has now.
NiInterpolator* NiPSysModifierFloatCtlr::CreatePoseInterpolator(std::uint16_t)
{
    float value;
    GetTargetFloatValue(value);
    return new NiFloatInterpolator(value);
}
