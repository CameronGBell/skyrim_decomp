// Source exposure: mixed (the FO4 sibling f4_decomp, through the merged unmapped/support/EntryOwner_317820.cpp; declarations of skyrim_shared/forms/BGSMessage_3237c0.h, labelled there; the pinned image listing).
// Code origin: the class is the one of BGSMessage_3237c0.h; the body follows EntryOwner_317820::InsertAfter of this project (CC0-1.0), which is adapted from f4_decomp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x323f40 BGSMessage::InsertButton
// CI hash: 0x323f40 ?InsertButton@BGSMessage@@QEAAXPEAUMESSAGEBOX_BUTTON@1@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_0_o2.cpp:755
// Adapted bodies: BGSMessage::InsertButton, from EntryOwner_317820::InsertAfter (unmapped/support/EntryOwner_317820.cpp) and the sibling body named above.
#include "BGSMessage_323f40.h"

// Puts a button into the list behind another one. Without the other one, or when the list does not hold it, the button goes to the front.
void BGSMessage::InsertButton(MESSAGEBOX_BUTTON* a_button, MESSAGEBOX_BUTTON* a_after)
{
    if (!a_button) {
        return;
    }
    if (!a_after) {
        menuButtons.AddHead(a_button);
        return;
    }

    bool inserted = false;
    for (BSSimpleList<MESSAGEBOX_BUTTON*>* node = &menuButtons; node && !node->IsEmpty() && !inserted; node = node->m_pkNext) {
        if (node->m_item == a_after) {
            inserted = true;
            if (BSSimpleList<MESSAGEBOX_BUTTON*>* next = node->m_pkNext) {
                next->AddHead(a_button);
            } else {
                node->AddTail(a_button);
            }
        }
    }
    if (!inserted) {
        menuButtons.AddHead(a_button);
    }
}
