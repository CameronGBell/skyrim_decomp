// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4a37a0 Function4a37a0
// CI hash: 0x4a37a0 ?Function4a37a0@@YAXPEAUPackageLocation_4a37a0@@PEBU1@_N@Z
// Adapted bodies: none
#include "FreeFunction_4a37a0.h"

// Copies a_other into a_self according to its location type tag, skipping untagged sources unless a_allowNone is set.
void Function4a37a0(PackageLocation_4a37a0* a_self, const PackageLocation_4a37a0* a_other, bool a_allowNone)
{
    if (a_other == nullptr) {
        return;
    }
    if (!a_allowNone && a_other->locType == -1) {
        return;
    }

    a_self->SetLocType(a_other->locType);

    switch (a_self->locType) {
    case 0:
        a_self->SetRadius(a_other->GetRadius());
        a_self->SetNearRef(a_other->GetNearRef());
        return;
    case 1:
        a_self->SetCell(a_other->GetCell());
        return;
    case 2:
    case 3:
    case 7:
    case 12:
        break;
    case 4:
        a_self->SetRadius(a_other->GetRadius());
        a_self->SetObjectID(a_other->GetObjectID());
        return;
    case 5:
        a_self->SetRadius(a_other->GetRadius());
        a_self->SetObjectType(a_other->GetObjectType());
        return;
    case 6:
        a_self->SetLinkedRef(a_other->GetLinkedRef());
        break;
    case 8:
    case 9:
    case 10:
        a_self->alias = a_other->alias;
        break;
    case 11:
        a_self->interrupt = a_other->interrupt;
        break;
    default:
        return;
    }

    a_self->SetRadius(a_other->GetRadius());
}
