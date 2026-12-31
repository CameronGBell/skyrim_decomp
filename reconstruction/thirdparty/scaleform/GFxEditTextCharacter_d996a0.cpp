// Source exposure: mixed (community headers; the pinned image listing; names of the public Fallout 4 sibling decompilation through a merged header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd996a0 GFxEditTextCharacter::Functiond996a0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: the assignment of the colour, from the merged IMEStyleOwnere53ae0_e53ae0.h (CC0-1.0)
#include "GFxEditTextCharacter_d996a0.h"

// Copies source into the style at 0x70, or allocates a new style as a copy of it.
void GFxEditTextCharacter::Functiond996a0(const IMEStyled996a0& source)
{
    if (!unk70) {
        unk70 = new (this) IMEStyled996a0(source);
    } else {
        *unk70 = source;
    }
}
