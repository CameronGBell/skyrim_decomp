// Source exposure: mixed (community headers and names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; script declarations are the included ones.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xda6250 Functionda6250
// Adapted bodies: none.
#include "FreeFunction_da6250.h"

// Script native of the Rectangle class: tells whether the rectangle argument lies completely inside this rectangle.
void Functionda6250(const GASFnCall& a_call)
{
    if (a_call.argCount > 0) {
        GASObject* const object = a_call.Arg(0).ToObject_d0e3b0(a_call.env);
        if (object) {
            if (!a_call.CheckThisPtr_d0c840(kObjectType_Rectangle)) {
                a_call.ThisPtrError_d0dd80(g_className_1a2d4e8);
                return;
            }

            Rect_da6250 numbers;
            GASValue    values[4];
            static_cast<GASRectangleObject*>(a_call.thisPtr)->GetNumbers_da8cf0(a_call.env, &numbers);
            GetRectValues_da6250(a_call.env, object, values);
            if (values[0].IsUndefined() || values[1].IsUndefined() || values[2].IsUndefined() || values[3].IsUndefined()) {
                return;
            }

            Rect_da6250 inner;
            inner.SetRect(
                values[0].ToNumber_d0e090(a_call.env),
                values[1].ToNumber_d0e090(a_call.env),
                Size_da6250(values[2].ToNumber_d0e090(a_call.env), values[3].ToNumber_d0e090(a_call.env)));
            a_call.result->SetBoolean(numbers.ContainsRect(inner));
        }
    }
}
