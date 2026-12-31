// Source exposure: mixed (community declarations; FO4 sibling; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_7_f4.cpp:508 (resembles BipedAnim::IncRef; not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_7_f4.cpp:509 (resembles BipedAnim::DecRef; not opened while drafting; CC0-1.0)
// 0x741820 PlayerCharacter::Function741820
// Adapted bodies: none; BipedAnim::IncRef and BipedAnim::DecRef in PlayerCharacter_741820.h resemble the cited sibling lines (not opened while drafting).
#include "PlayerCharacter_741820.h"

// Unhides the part in the given shield slot when it holds armor or a carried light.
static inline void ShowBipedPart(const BipedPointer_741820& a_biped, std::int32_t a_slot)
{
    if (a_biped && a_slot != -1) {
        BIPOBJECT& object = a_biped->objects[a_slot];
        if (object.partClone && object.item && (object.item->formType == 0x1A || object.item->formType == 0x1F)) {
            object.partClone->flags &= ~1u;
        }
    }
}

// Unhides the shield slot on both the third and first person bipeds.
void PlayerCharacter::Function741820()
{
    const std::int32_t slot = GetShieldObjectSlot();
    BipedPointer_741820 biped = GetBiped(false);
    ShowBipedPart(biped, slot);
    biped = GetBiped(true);
    ShowBipedPart(biped, slot);
}
