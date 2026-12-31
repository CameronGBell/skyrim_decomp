// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// Adapted bodies: none
// 0xd3a7d0 GFxDisplayList::Display
// GFxDisplayList::Display: CRASHLOGGER_PDB(59818@2026.10.24)
// renderer, clipCount, lastClipDepth, count, index, character, kFirstDrawnDepth: GUESS(low)
#include "GFxDisplayList_d3a7d0.h"

// Draws every character on the list, opening and closing clip layers for the masked ones.
void GFxDisplayList::Display(GFxDisplayContext* a_context)
{
    // Characters below this depth are not drawn.
    constexpr std::int32_t kFirstDrawnDepth = -1;

    GRenderer* const    renderer = a_context->renderConfig->renderer;
    std::uint32_t       clipCount = 0;
    std::uint32_t       lastClipDepth = 0;
    const std::uint64_t count = size;
    for (std::uint64_t index = 0; index < count; ++index) {
        GFxCharacter* character = entries[index];
        if ((character->displayFlags & GFxCharacter::kNotDrawn) != 0 || character->depth < kFirstDrawnDepth ||
            !character->Unk_04() || character->Unk_2D() || character->IsMask()) {
            continue;
        }
        if (clipCount != 0 && character->depth > static_cast<std::int32_t>(lastClipDepth)) {
            --clipCount;
            a_context->EndClipLayer();
        }
        a_context->EraseClosedMasks(renderer);
        if (character->clipDepth > 0 && a_context->maskDrawDepth == 0) {
            a_context->BeginClipLayer(character);
            lastClipDepth = character->clipDepth;
            ++clipCount;
            continue;
        }
        renderer->PushBlendMode(character->GetBlendMode());
        character->Display(*a_context);
        renderer->PopBlendMode();
    }
    while (clipCount != 0) {
        a_context->EndClipLayer();
        --clipCount;
    }
}
