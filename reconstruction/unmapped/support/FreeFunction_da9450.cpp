// Source exposure: mixed (the pinned image listing; merged Scaleform headers thirdparty/scaleform/GASRectangleProto_da5ec0.h, GASPointProto_dad2b0.h and GASFnCall_d0c840.h).
// Code origin: original reconstruction from the pinned image listing; Scaleform types from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xda9450 GASRectangleObject_da9450::SetMemberRaw
#include "FreeFunction_da9450.h"

#include <cstring>

// Handles script writes to derived Rectangle properties (edges, corners and size) and delegates other members.
bool GASRectangleObject_da9450::SetMemberRaw(GASEnvironment* a_env, const ASConstString& a_name,
                                             const GASValue& a_value, const std::uint8_t& a_flags)
{
    if (a_flags & 0x04) {
        return false;
    }

    const char* const name = a_name.GetText();
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "left") == 0) {
        RectNumbers rect;
        GetNumbers_da8cf0(a_env, &rect);
        rect.left = a_value.ToNumber_d0e090(a_env);
        SetNumbers_da9780(a_env, rect);
        return true;
    }
    // literal: OBSERVED; compared inline
    else if (std::strcmp(name, "top") == 0) {
        RectNumbers rect;
        GetNumbers_da8cf0(a_env, &rect);
        rect.top = a_value.ToNumber_d0e090(a_env);
        SetNumbers_da9780(a_env, rect);
        return true;
    }
    // literal: OBSERVED; compared inline
    else if (std::strcmp(name, "right") == 0) {
        RectNumbers rect;
        GetNumbers_da8cf0(a_env, &rect);
        rect.right = a_value.ToNumber_d0e090(a_env);
        SetNumbers_da9780(a_env, rect);
        return true;
    }
    // literal: OBSERVED; compared inline
    else if (std::strcmp(name, "bottom") == 0) {
        RectNumbers rect;
        GetNumbers_da8cf0(a_env, &rect);
        rect.bottom = a_value.ToNumber_d0e090(a_env);
        SetNumbers_da9780(a_env, rect);
        return true;
    }
    // literal: OBSERVED; compared inline
    else if (std::strcmp(name, "topLeft") == 0) {
        RectNumbers rect;
        GetNumbers_da8cf0(a_env, &rect);
        GASObject* const obj = a_value.ToObject_d0e3b0(a_env);
        if (obj) {
            PointNumbers pt;
            GetPointNumbers_daefc0(a_env, obj, &pt);
            rect.left = pt.x;
            rect.top = pt.y;
        }
        SetNumbers_da9780(a_env, rect);
        return true;
    }
    // literal: OBSERVED; comparison selected by length
    else if (std::strcmp(name, "bottomRight") == 0) {
        RectNumbers rect;
        GetNumbers_da8cf0(a_env, &rect);
        GASObject* const obj = a_value.ToObject_d0e3b0(a_env);
        if (obj) {
            PointNumbers pt;
            GetPointNumbers_daefc0(a_env, obj, &pt);
            rect.right = pt.x;
            rect.bottom = pt.y;
        }
        SetNumbers_da9780(a_env, rect);
        return true;
    }
    // literal: OBSERVED; compared inline
    else if (std::strcmp(name, "size") == 0) {
        RectNumbers rect;
        GetNumbers_da8cf0(a_env, &rect);
        GASObject* const obj = a_value.ToObject_d0e3b0(a_env);
        if (obj) {
            PointNumbers pt;
            GetPointNumbers_daefc0(a_env, obj, &pt);
            rect.right = pt.x + rect.left;
            rect.bottom = pt.y + rect.top;
        }
        SetNumbers_da9780(a_env, rect);
        return true;
    }

    return GASObjectInterface::SetMemberRaw(a_env, a_name, a_value, a_flags);
}
