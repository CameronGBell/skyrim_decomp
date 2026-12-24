// Source exposure: mixed (community names and declarations, partly through the included merged headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xd50ec0 (unmapped/support/Arrayd50ec0.cpp, pull request 3682); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd3b7b0 Arrayd3b7b0::Resize
// CI hash: 0xd3b7b0 ?Resize@Arrayd3b7b0@@QEAAX_K@Z
// Adapted bodies: the compared body and the helpers in the header, the same as those of its twin 0xd50ec0 (unmapped/support/Arrayd50ec0.cpp, pull request 3682). The resize has the shape of GArrayDataBase in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h (MIT); that body was not opened.
#include "Arrayd3b7b0.h"

// Releases the dropped elements or clears the added ones, adjusting the capacity on the way.
void Arrayd3b7b0::Resize(UPInt newSize)
{
    const UPInt oldSize = size;
    ResizeNoConstruct(this, newSize);
    if (newSize > oldSize) {
        ConstructArray(reinterpret_cast<Slotd3b7b0*>(data + oldSize), newSize - oldSize);
    }
}
