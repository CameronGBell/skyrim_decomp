// Source exposure: mixed (community headers and names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; script declarations are the included ones.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionda6250, GetRectValues_da6250, Size_da6250, Rect_da6250, SetRect, ContainsRect, width, height, a_call, a_env, a_object, a_values, a_x, a_y, a_width, a_height, a_size, a_other: GUESS(low)
// GASFnCall, GASValue, GASObject, GASEnvironment, GASRectangleObject, RectNumbers, g_className_1a2d4e8: labelled in the included header
#pragma once

#include "../../thirdparty/scaleform/GASRectangleProto_da5ec0.h"

void GetRectValues_da6250(GASEnvironment* a_env, GASObject* a_object, GASValue* a_values);  // callee at 0xda8620

struct Size_da6250
{
    Size_da6250(double a_width, double a_height) : width(a_width), height(a_height) {}

    double width;   // 00
    double height;  // 08
};

struct Rect_da6250 : RectNumbers
{
    void SetRect(double a_x, double a_y, const Size_da6250& a_size)
    {
        left = a_x;
        top = a_y;
        right = a_size.width + a_x;
        bottom = a_size.height + a_y;
    }

    bool ContainsRect(const Rect_da6250& a_other) const
    {
        return right >= a_other.right && bottom >= a_other.bottom && a_other.left >= left && a_other.top >= top;
    }
};

void Functionda6250(const GASFnCall& a_call);  // compared: 0xda6250
