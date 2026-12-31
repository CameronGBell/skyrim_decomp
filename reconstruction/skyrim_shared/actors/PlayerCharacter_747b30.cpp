// Source exposure: mixed (community headers, sibling source and the pinned image listing).
// Code origin: GetCurrent3D is adapted from the sibling source below. The header credits the names and prototypes.
// PlayerCharacter::GetCurrent3D: SIBLING(fo4-private@1b765c70, author-permission)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x747b30 PlayerCharacter::GetCurrent3D
// Adapted bodies: PlayerCharacter::GetCurrent3D follows fo4-private@1b765c70 src/Game/AI/PlayerCharacter.cpp:589 (author-permission); written from the Skyrim listing, offsets and slots checked there
#include "PlayerCharacter_747b30.h"

NiAVObject* PlayerCharacter::GetCurrent3D() const
{
    if (!Is3rdPersonVisible()) {
        return firstPerson3D;
    }
    return TESObjectREFR::Get3D2();
}
