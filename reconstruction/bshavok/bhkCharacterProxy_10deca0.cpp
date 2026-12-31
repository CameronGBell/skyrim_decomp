// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through NiRefObject_108a390.h, bscore/AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10deca0 bhkCharacterProxy::AdjustRefCount
// CI hash: 0x10deca0 ?AdjustRefCount@bhkCharacterProxy@@QEAAX_N@Z
// Adapted bodies: none
#include "bhkCharacterProxy_10deca0.h"

// The proxy keeps its phantom for as long as it stands behind an object of the physics library.
void bhkCharacterProxy::AdjustRefCount(bool a_isAdded)
{
    hkpCharacterProxy* proxy = object;
    if (a_isAdded) {
        if (proxy) {
            const hkpPhantom* phantom = proxy->GetPhantom();
            if (phantom && phantom->userData) {
                phantom->userData->IncRefCount();
            }
        }
    } else {
        AutoMemContext context(0x36);
        if (object) {
            const hkpPhantom* phantom = object->GetPhantom();
            if (phantom && phantom->userData) {
                phantom->userData->DecRefCount();
            }
        }
    }
    if (proxy) {
        proxy->userData = a_isAdded ? this : nullptr;
    }
    Function1082620(a_isAdded);
}
