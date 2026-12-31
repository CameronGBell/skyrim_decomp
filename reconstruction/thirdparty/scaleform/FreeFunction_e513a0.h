// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Scaleform::Render::Text::DocView, Paragraph, Document, ViewHandler, ScrollState, ImageSubstitutor, Scaleform::GFx::Text::EditorKit, ScaleformGlobalHeap: STANDIN GUESS(low)
// Scaleform::Render::Text::DocView::SetVScrollOffset, Scaleform::Render::Text::DocView::ClearImageSubstitutor, Scaleform::GFx::Text::EditorKit::ClearWideCursor: CRASHLOGGER_PDB(59818@2026.10.24)
// ViewHandler::Slot00, ViewHandler::Slot01, ViewHandler::Slot02, ViewHandler::OnVScroll, ImageSubstitutor::Destroyd8e070, GetMaxVScrollOffsete4db20, NotifyParagraphe503d0, SetScrollOffsete33f20, FindParagraphe76f30, cursorData, pHandler, scroll, vscroll, pImageSubstitutor, pDocView, flags, unk00, unk30, unk74, pDocument, unk18, GlobalHeapSlot3275ae0, ScaleformGlobalHeap::Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Alloc, Realloc, Free: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include "Paragraph_d8fb50.h"

namespace Scaleform {
namespace GFx {
namespace Text {

class EditorKit
{
public:
    // Clears the wide cursor flag and detaches the cursor data of the last paragraph.
    void ClearWideCursor();  // compared: 0xe513a0

    std::uint8_t           unk00[0x10];
    Render::Text::DocView* pDocView;
    std::uint8_t           unk18[0x70];
    std::uint16_t          flags;
};
static_assert(offsetof(EditorKit, pDocView) == 0x10, "pDocView sits at 0x10");
static_assert(offsetof(EditorKit, flags) == 0x88, "flags sits at 0x88");

}  // namespace Text
}  // namespace GFx
}  // namespace Scaleform

// Looks up the paragraph covering a text position.
Scaleform::Render::Text::Paragraph* FindParagraphe76f30(Scaleform::Render::Text::Document* document, std::uint32_t position);
