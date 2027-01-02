// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15c73e0 UI_detailsPage::Hover
// CI hash: 0x15c73e0 ?Hover@UI_detailsPage@@UEAAXPEAUUIHit@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// arrow: GUESS(low)
// kHitButtons, kHitTop, kHitDescription, kPictureKind, kDescriptionKind: GUESS(low)
#include "UI_detailsPage_15c73e0.h"

#include "HostValue.h"

namespace
{
    // What the page writes into UIHit::unk10 for a hit on one of its parts.
    constexpr std::int32_t kHitButtons = 0;
    constexpr std::int32_t kHitTop = 2;
    constexpr std::int32_t kHitDescription = 3;

    // Kinds of the elements under the pointer.
    constexpr std::int32_t kPictureKind = 5;
    constexpr std::int32_t kDescriptionKind = 0x0C;
}

// Moves the focus to the part of the page under the pointer.
void UI_detailsPage::Hover(UIHit* a_hit)
{
    if (a_hit->kind == kPictureKind) {
        if (focus == kFocus_Description || focus == kFocus_Top) {
            focus = kFocus_Buttons;
        }
        if (focus != kFocus_LargePicture) {
            pictures->SetFocus(true);
            LeaveButton();
            selected = buttonCount;
            topButton->SetSelected(false);
            pictures->MoveTo(a_hit->childIndex);
        }
        description->SetFocus(false);
    } else if (a_hit->kind == UI_Button3::kButtonKind && a_hit->unk10 != kHitDescription) {
        pictures->SetFocus(false);
        if (a_hit->unk10 == kHitButtons) {
            focus = kFocus_Buttons;
            if (selected != a_hit->childIndex) {
                LeaveButton();
                selected = a_hit->childIndex;
                if (selected < buttonCount && Button(selected)->active) {
                    Button(selected)->SetSelected(true);
                }
                SendHostEvent(kHostEvent_PlaySound, kFocusSound);
                topButton->SetSelected(false);
            }
        } else if (a_hit->unk10 == kHitTop) {
            if (focus != kFocus_Top) {
                SendHostEvent(kHostEvent_PlaySound, kFocusSound);
            }
            topButton->ShowFocused();
            focus = kFocus_Top;
            LeaveButton();
            selected = buttonCount;
        }
        description->SetFocus(false);
    } else if (a_hit->kind == UI_Button3::kButtonKind || a_hit->kind == kDescriptionKind || a_hit->unk10 == kHitDescription) {
        if (focus != kFocus_Description) {
            pictures->SetFocus(false);
            focus = kFocus_Description;
        }
        description->SetFocus(true);
        LeaveButton();
        topButton->SetSelected(false);
    } else if (a_hit->kind == kKind_Arrow) {
        if (ArrowScroller* const arrow = static_cast<ArrowScroller*>(a_hit->element)) {
            arrow->Highlight(true);
        }
    } else {
        description->SetFocus(false);
    }
}
