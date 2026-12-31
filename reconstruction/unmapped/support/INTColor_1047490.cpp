// Source exposure: mixed (the pinned image listing, DirectXTex via the merged INTColor.h and HDRColorA.h).
// Code origin: adapted from DirectXTex/BC.h via INTColor.h, with SignExtend defined out of line.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x1047490 DirectX::INTColor_1047490::SignExtend
// CI hash: 0x1047490 ?SignExtend@INTColor_1047490@DirectX@@QEAAAEAV12@AEBVLDRColorA@2@@Z
// Adapted bodies: INTColor_1047490::SignExtend via INTColor.h from microsoft/DirectXTex@8fe9c87 (MIT).
#include "INTColor_1047490.h"

#include "INTColor.h"

namespace DirectX
{
// Extend each channel from its encoded precision.
INTColor_1047490& INTColor_1047490::SignExtend(const LDRColorA& Prec)
{
    r = SIGN_EXTEND(r, Prec.r);
    g = SIGN_EXTEND(g, Prec.g);
    b = SIGN_EXTEND(b, Prec.b);
    return *this;
}
}
