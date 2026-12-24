// Source exposure: mixed (community names and declarations, partly through the included merged headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xd3b7b0 (unmapped/support/Arrayd3b7b0.cpp); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe1ef90 Arraye1ef90::Resize
// CI hash: 0xe1ef90 ?Resize@Arraye1ef90@@QEAAX_K@Z
// Adapted bodies: the compared body and the helpers in the header, the same as those of its twin 0xd3b7b0 (unmapped/support/Arrayd3b7b0.cpp). The resize has the shape of GArrayDataBase in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h (MIT); that body was not opened.
#include "Arraye1ef90.h"

// Releases the dropped elements or clears the added ones, adjusting the capacity on the way.
void Arraye1ef90::Resize(UPInt newSize)
{
    const UPInt oldSize = size;
    ResizeNoConstruct(this, newSize);
    if (newSize > oldSize) {
        ConstructArray(reinterpret_cast<Slote1ef90*>(data + oldSize), newSize - oldSize);
    }
}
