// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xda8cf0 Functionda8cf0
// Adapted bodies: none
#include "FreeFunction_da8cf0.h"

// Reads four rectangle properties from a script object into left, top, right, and bottom bounds.
void Functionda8cf0(Object_da8cf0& a_obj, Env_da8cf0* a_env, Rect_da8cf0* a_outRect)
{
    Value_da8cf0 values[4];
    a_obj.GetProperties(&a_env->ctx, values);

    a_outRect->SetRect(
        values[0].ToNumber(a_env),
        values[1].ToNumber(a_env),
        Size_da8cf0(values[2].ToNumber(a_env), values[3].ToNumber(a_env)));
}
