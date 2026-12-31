// Source exposure: mixed (FNV sibling name NiFree, community declarations through the shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeeb0f0 DeleteAllExtraData_eeb0f0
// CI hash: 0xeeb0f0 ?DeleteAllExtraData_eeb0f0@@YAXAEAVNiObjectNET@@@Z
// Adapted bodies: DeleteExtraDataAt_eeb0f0 in the header, from NiObjectNET::DeleteExtraData of the merged gamebryo/nimain/NiObjectNET_eeb6d0.cpp
#include "FreeFunction_eeb0f0.h"

// Drops every extra data of an object, the last one first, and frees the array.
void DeleteAllExtraData_eeb0f0(NiObjectNET& a_object)
{
    if (a_object.extraDataSize > 0) {
        BSWriteLockGuard locker(g_lock331c618);
        for (std::int16_t i = a_object.extraDataSize - 1; i >= 0; --i) {
            DeleteExtraDataAt_eeb0f0(a_object, i);
        }
    }

    NiFree(a_object.extra);
    a_object.extra = nullptr;
    a_object.extraDataSize = 0;
    a_object.maxSize = 0;
}
