// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x59b400 Function59b400
// CI hash: 0x59b400 ?Function59b400@@YA_NUKey_59b400@@@Z
// Adapted bodies: none.
#include "FreeFunction_59b400.h"

// Looks up the entry for a_key and checks its active state.
bool Function59b400(Key_59b400 a_key)
{
    bool result = false;
    if (Target_59b400* obj = Lookup_5869a0(&a_key)) {
        if (!obj->VFunc5()) {
            if (obj->unk68) {
                result = !obj->VFunc1();
            } else {
                result = !obj->VFunc2();
            }
        }
    }
    return result;
}
