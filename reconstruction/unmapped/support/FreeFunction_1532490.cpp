// Source exposure: mixed (IUnknown from another repo unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1532490 Function1532490
// CI hash: 0x1532490 ?Function1532490@@YAXPEAUResourceOwner1532490@@@Z
// Adapted bodies: none.
#include "FreeFunction_1532490.h"

// Releases both resource sets of the owner.
void Function1532490(ResourceOwner1532490* a_owner)
{
    if (a_owner->unk68)
    {
        if (a_owner->unk68->resource)
        {
            if (a_owner->unk68->unk10)
            {
                a_owner->unk68->unk10->Release();
                a_owner->unk68->unk10 = nullptr;
            }
            if (a_owner->unk68->unk08)
            {
                a_owner->unk68->unk08->Release();
                a_owner->unk68->unk08 = nullptr;
            }
            a_owner->unk68->resource->Release();
            a_owner->unk68->resource = nullptr;
        }
        a_owner->unk68 = nullptr;
    }
    if (a_owner->unk70)
    {
        if (a_owner->unk70->resource)
        {
            if (a_owner->unk70->unk10)
            {
                a_owner->unk70->unk10->Release();
                a_owner->unk70->unk10 = nullptr;
            }
            if (a_owner->unk70->unk08)
            {
                a_owner->unk70->unk08->Release();
                a_owner->unk70->unk08 = nullptr;
            }
            a_owner->unk70->resource->Release();
            a_owner->unk70->resource = nullptr;
        }
        a_owner->unk70 = nullptr;
    }
}
