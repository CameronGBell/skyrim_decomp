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

// Stores a new scroll offset.
void SetScrollOffsete33f20(Scaleform::Render::Text::ScrollState* state, std::uint32_t offset);
