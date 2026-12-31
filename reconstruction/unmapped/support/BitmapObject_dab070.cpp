// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdab070 ConstructBitmap_dab070
// CI hash: 0xdab070 ?ConstructBitmap_dab070@@YAXAEBUFnCall_d6c540@@@Z
// Adapted bodies: none
#include "BitmapObject_dab070.h"

// Gives back what the value holds and leaves it undefined.
static inline void SetUndefined(Value_d6c540* a_value)
{
    DropRefsd0cd70(a_value);
    a_value->type00 = 0;
}

// The script constructor: the first argument names the character that gets the picture.
void ConstructBitmap_dab070(const FnCall_d6c540& a_call)
{
    if (a_call.nArgs38 < 1) {
        return;
    }

    Character_dab070* const target = FindTargetd24e70(a_call.env30, a_call.Arg_d0c7f0(0));
    if (!target) {
        SetUndefined(a_call.result08);
        return;
    }

    Ptr_d6c540<BitmapObject_dab070> bitmap;
    if (a_call.thisPtr10 && a_call.thisPtr10->GetObjectType() == kBitmapType && !a_call.thisPtr10->IsSuper()) {
        bitmap = static_cast<BitmapObject_dab070*>(a_call.thisPtr10);
    } else {
        bitmap = *new (a_call.env30->globalF0->heap520) BitmapObject_dab070(a_call.env30, nullptr);
    }
    bitmap->AttachToTargetdab6c0(target);
    SetAsObjectd0d6d0(a_call.result08, bitmap.GetPtr());
}
