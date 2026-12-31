// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xda6e50 GASRectangleProto::isEmpty
// CI hash: 0xda6e50 ?isEmpty@GASRectangleProto@@SAXAEBVGASFnCall@@@Z
// rectangle, values, height, width, empty: GUESS(low)
// Adapted bodies: none
#include "GASRectangleProto_da6e50.h"

// Tells whether the rectangle has no area: a width or height that is not a number, zero or negative.
void GASRectangleProto::isEmpty(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Rectangle)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d4e8);
        return;
    }

    GASRectangleObject* rectangle = static_cast<GASRectangleObject*>(a_call.thisPtr);
    GASValue values[4];  // x, y, width and height
    rectangle->GetValues_da8f10(&a_call.env->stringContext, values);
    bool empty;
    if (HasNoNumber(values[2].ToNumber_d0e090(a_call.env)) || HasNoNumber(values[3].ToNumber_d0e090(a_call.env))) {
        empty = true;
    } else {
        // NOTE: x and y are converted as well, although only the size decides. The original does the same; the conversion of an object can run script code.
        values[0].ToNumber_d0e090(a_call.env);
        values[1].ToNumber_d0e090(a_call.env);
        const double height = values[3].ToNumber_d0e090(a_call.env);
        const double width = values[2].ToNumber_d0e090(a_call.env);
        empty = width <= 0 || height <= 0;
    }
    a_call.result->SetBoolean(empty);
}
