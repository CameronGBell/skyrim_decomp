// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x751460 PlayerCharacter::Function751460
// Adapted bodies: none
#include "PlayerCharacter_751460.h"

// Stores the value on every empty shot record while a bow is equipped.
void PlayerCharacter::Function751460(float a_value)
{
    const TESObjectWEAP* weapon = GetWeapon(false);
    if (weapon && weapon->weaponData.animationType == TESObjectWEAP::WEAPON_TYPE::kBow) {
        auto& shots = bowShots;
        if (!shots.empty()) {
            BowShotRecord* shot = shots.begin();
            BowShotRecord* endRec = shots.end();
            if (shot != endRec) {
                do {
                    if (shot->tick == 0) {
                        shot->unk00 = a_value;
                    }
                    ++shot;
                } while (shot != endRec);
            }
        }
    }
}
