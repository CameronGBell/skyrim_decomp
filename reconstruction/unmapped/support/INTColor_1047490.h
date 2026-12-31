// Source exposure: mixed (the pinned image listing, DirectXTex via the merged INTColor.h and HDRColorA.h).
// Code origin: adapted from DirectXTex/BC.h via INTColor.h, with SignExtend defined out of line.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// DirectX, LDRColorA, SignExtend, SIGN_EXTEND, Prec, r, g, b: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// INTColor_1047490: STANDIN COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); suffix added here for the out-of-line definition
#pragma once

#include "HDRColorA.h"

namespace DirectX
{
class INTColor_1047490
{
public:
    INTColor_1047490& SignExtend(const LDRColorA& Prec);

    int r;  // 00
    int g;  // 04
    int b;  // 08
};
}
