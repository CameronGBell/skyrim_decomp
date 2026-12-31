// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10c92d0 bhkCollisionBox::Function10c92d0
// CI hash: 0x10c92d0 ?Function10c92d0@bhkCollisionBox@@QEAAXPEAXPEAVBoxOwner@@@Z
// Adapted bodies: none
#include "bhkCollisionBox_10c92d0.h"

// The box gets an owner, and with it the filter of the owner.
void bhkCollisionBox::Function10c92d0(void* a_info, BoxOwner* a_owner)
{
    unk38 = false;
    bhkSimpleShapePhantom::Function1087dc0(a_info);
    owner = a_owner;
    if (owner) {
        Function1047f70(this, Function1048140(owner->Unk10(), 0), 0);
    }
}
