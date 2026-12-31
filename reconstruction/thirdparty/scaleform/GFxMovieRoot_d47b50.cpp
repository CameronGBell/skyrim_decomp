// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd47b50 GFxMovieRoot_d47b50::ApplyFocusMoveEvent
// CI hash: 0xd47b50 ?ApplyFocusMoveEvent@GFxMovieRoot_d47b50@@QEAAXPEBUProcessFocusKeyInfo@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420ffd90.cpp:246
// Adapted bodies: ApplyFocusMoveEvent follows MovieImpl::FinalizeProcessFocusKey of momusdigital/f4_decomp@ac7151ed (CC0-1.0); the layouts are those of this image.
// pfocusInfo, focusGroup, idx, pnewFocus, plastFocused: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Other labels: GFxMovieRoot_d47b50.h.
#include "GFxMovieRoot_d47b50.h"

// Nothing happens without a usable list; a move hides the focus rectangle for a text field and shows it for everything else.
void GFxMovieRoot_d47b50::ApplyFocusMoveEvent(const ProcessFocusKeyInfo* pfocusInfo)
{
    GFxMovieRoot_d47b50FocusGroup& focusGroup = focusGroups[controllerGroups[pfocusInfo->KeyboardIndex]];
    if (!pfocusInfo->Initialized || !(focusGroup.flags & GFxMovieRoot_d47b50FocusGroup::TabableArrayValid)) {
        return;
    }

    const std::int32_t idx = pfocusInfo->CurFocusIdx;
    if (idx < 0 || idx >= static_cast<std::int32_t>(focusGroup.tabables.size)) {
        return;
    }

    GFxMovieRoot_d51eb0Character*      pnewFocus = focusGroup.tabables.data[idx].object;
    GPtr<GFxMovieRoot_d51eb0Character> plastFocused = focusGroup.lastFocused;

    if (plastFocused._ptr != pnewFocus) {
        focusGroup.lastFocusKeyCode = pfocusInfo->PrevKeyCode;
        focusGroup.LastFocusedRect.SetRect(pfocusInfo->Prev_aRect.left, pfocusInfo->Prev_aRect.top, pfocusInfo->Prev_aRect.right,
            pfocusInfo->Prev_aRect.bottom);
        SetFocusWithEvents(pnewFocus, 0, pfocusInfo->KeyboardIndex, FocusMovedByKeyboard);
        focusGroup.focusRectShown = !(pnewFocus && pnewFocus->GetObjectType() == GFxMovieRoot_d51eb0Character::kTextFieldType);
        flags |= kFocusRectChanged;
    }
}
