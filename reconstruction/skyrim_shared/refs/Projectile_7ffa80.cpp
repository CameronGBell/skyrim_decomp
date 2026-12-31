// Source exposure: mixed (the pinned image listing; the sources that bscore/BSSpinLockGuard_199fa0.h names; community declarations; type information of the executable; the FNV, Fallout 3 and Fallout 4 sibling sources, for resemblance only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7ffa80 Projectile::Function7ffa80
// Adapted bodies: none
#include "Projectile_7ffa80.h"

// Hands on the way from where the phantom is to that place moved by an offset; without a phantom nothing happens.
void Projectile::Function7ffa80(const NiPoint3& a_offset)
{
    BSSpinLockGuard guard(phantomLock);
    if (shapePhantom) {
        NiTransform transform;
        shapePhantom->GetTransform805070(&transform);
        NiPoint3 start = transform.translate;
        NiPoint3 end = start + a_offset;
        Function7ffb90(start, end);
    }
}
