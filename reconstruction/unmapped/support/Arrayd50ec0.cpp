// Source exposure: mixed (community names and declarations, partly through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd50ec0 Arrayd50ec0::Resize
// CI hash: 0xd50ec0 ?Resize@Arrayd50ec0@@QEAAX_K@Z
// Adapted bodies: none known. The resize has the shape of GArrayDataBase in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h (MIT); that body was not opened.
#include "Arrayd50ec0.h"

// Releases the dropped elements or clears the added ones, adjusting the capacity on the way.
void Arrayd50ec0::Resize(UPInt newSize)
{
    const UPInt oldSize = size;
    ResizeNoConstruct(this, newSize);
    if (newSize > oldSize) {
        ConstructArray(reinterpret_cast<Slotd50ec0*>(data + oldSize), newSize - oldSize);
    }
}
