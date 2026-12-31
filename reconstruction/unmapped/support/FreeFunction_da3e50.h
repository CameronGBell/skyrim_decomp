// Source exposure: mixed (thirdparty/scaleform/GASFnCall_d0c840.h, thirdparty/scaleform/FreeFunction_da5050.h, unmapped/support/Cxformd6dcf0.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionda3e50, ColorTransformObject_da3e50, Concatenate_d6e3e0, g_className_1a2d4f8, kObjectType_ColorTransform, colorTransform: GUESS(low)
#pragma once

#include "../../thirdparty/scaleform/FreeFunction_da5050.h"
#include "Cxformd6dcf0.h"

extern const char g_className_1a2d4f8[];  // data at 0x1a2d4f8

// Concatenates a color transform onto a_dst.
void Concatenate_d6e3e0(Cxformd6dcf0* a_dst, const Cxformd6dcf0& a_src);  // callee at 0xd6e3e0

// Script ColorTransform object holding its Cxform at offset 0x68.
class ColorTransformObject_da3e50 : public GASObject
{
public:
    Cxformd6dcf0 colorTransform;  // 68
};
static_assert(offsetof(ColorTransformObject_da3e50, colorTransform) == 0x68, "colorTransform offset");

void Functionda3e50(const GASFnCall& a_call);  // compared: 0xda3e50
