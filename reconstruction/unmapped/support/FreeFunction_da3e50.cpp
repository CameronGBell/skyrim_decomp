// Source exposure: mixed (thirdparty/scaleform/GASFnCall_d0c840.h, thirdparty/scaleform/FreeFunction_da5050.h, unmapped/support/Cxformd6dcf0.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xda3e50 Functionda3e50
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
#include "FreeFunction_da3e50.h"

// Concatenates the color transform argument onto the receiver ColorTransform script object.
void Functionda3e50(const GASFnCall& a_call)
{
    if (a_call.argCount > 0) {
        GASObject* object = a_call.Arg(0).ToObject_d0e3b0(a_call.env);
        if (object) {
            if (!a_call.CheckThisPtr_d0c840(static_cast<ScriptObjectType>(0x12))) {
                a_call.ThisPtrError_d0dd80(g_className_1a2d4f8);
                return;
            }

            ColorTransformObject_da3e50* self = static_cast<ColorTransformObject_da3e50*>(a_call.thisPtr);
            if (object->GetObjectType() == static_cast<ScriptObjectType>(0x12)) {
                Concatenate_d6e3e0(&self->colorTransform, static_cast<ColorTransformObject_da3e50*>(object)->colorTransform);
            } else {
                GASValue values[8];
                GetColorTransformValuesda5050(a_call.env, object, values);
                Cxformd6dcf0 other;
                other.matrix[0][0] = static_cast<float>(values[0].ToNumber_d0e090(a_call.env));
                other.matrix[1][0] = static_cast<float>(values[1].ToNumber_d0e090(a_call.env));
                other.matrix[2][0] = static_cast<float>(values[2].ToNumber_d0e090(a_call.env));
                other.matrix[3][0] = static_cast<float>(values[3].ToNumber_d0e090(a_call.env));
                other.matrix[0][1] = static_cast<float>(values[4].ToNumber_d0e090(a_call.env));
                other.matrix[1][1] = static_cast<float>(values[5].ToNumber_d0e090(a_call.env));
                other.matrix[2][1] = static_cast<float>(values[6].ToNumber_d0e090(a_call.env));
                other.matrix[3][1] = static_cast<float>(values[7].ToNumber_d0e090(a_call.env));
                Concatenate_d6e3e0(&self->colorTransform, other);
            }
        }
    }
}
