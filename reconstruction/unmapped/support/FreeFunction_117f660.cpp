// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x117f660 GFxDrawTextImpl_117f660::GFxDrawTextImpl_117f660
// Adapted bodies: none
#include "FreeFunction_117f660.h"

// Constructs a draw-text object, allocates its document view on its own heap, and applies default text and paragraph formats.
GFxDrawTextImpl_117f660::GFxDrawTextImpl_117f660(Manager_117f660* a_manager)
    : manager(a_manager)
    , docView()
    , matrix()
    , cachedData(nullptr)
    , cxform()
    , userData(nullptr)
    , flag70(true)
{
    heap = g_globalHeap_117f660->GetAllocHeap(this);
    docView = new (heap) DocView_117f660(
        manager->state->allocator,
        manager->state->fontManager,
        GuardPtr_117f660<GRefCountImpl_117f660>(manager->stateBag.GetStateAddRef(4)));

    TextFormat_117f660 textFmt(heap);
    textFmt.InitByDefaultValues();
    docView->styledText->SetDefaultTextFormat(textFmt);

    ParagraphFormat_117f660 paraFmt;
    paraFmt.InitByDefaultValues();
    docView->styledText->SetDefaultParagraphFormat(paraFmt);

    flag7B = false;
    flag7F = false;
    docView->flags1C6 &= static_cast<std::uint8_t>(~0x40u);
}
