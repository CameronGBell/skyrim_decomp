// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1300d00 Function1300d00
// Adapted bodies: none
#include "FreeFunction_1300d00.h"

// Invokes Function13013c0 on sub1020 with {1, 0}, then tail-calls Function1300740 with g_data1300d00.
void Function1300d00(Obj1300d00* a_obj)
{
    {
        Param1300d00 param;
        param.f00 = 1u;
        param.f04 = 0u;
        Function13013c0(&a_obj->sub1020, &param);
    }
    Function1300740(a_obj, g_data1300d00);
}
