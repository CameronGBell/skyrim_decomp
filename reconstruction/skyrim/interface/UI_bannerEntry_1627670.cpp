// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; the body repeats the matched UI_listEntry::SetFocus.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1627670 UI_bannerEntry::SetFocus
// Adapted bodies: none.
#include "UI_bannerEntry_1627670.h"

// The banner tile overrides the focus change with the same steps as a list tile: it records the focus,
// then moves the highlight and the focus fade to full or to none.
void UI_bannerEntry::SetFocus(bool a_focus)
{
    focused = a_focus;
    const float strength = a_focus ? 1.0f : 0.0f;
    if (strength != highlight.to) {
        highlight.Start(strength, kHighlightTime, UIAnimation::kEase_1);
    }
    if (a_focus) {
        focusFade.Start(focusFade.value, 1.0f, kFocusTime, UIAnimation::kEase_2, kFocusDelay);
    } else {
        focusFade.Start(focusFade.value, 0.0f, kHighlightTime, UIAnimation::kEase_2, 0.0f);
    }
}
