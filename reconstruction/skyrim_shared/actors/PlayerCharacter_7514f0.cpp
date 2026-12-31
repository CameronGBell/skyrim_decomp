// 0x7514f0 PlayerCharacter::Function7514f0
// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
#include "PlayerCharacter_7514f0.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

void PlayerCharacter::Function7514f0()
{
    const TESObjectWEAP* weapon = GetWeapon(false);
    if (weapon && weapon->weaponData.animationType == TESObjectWEAP::WEAPON_TYPE::kBow) {
        auto& shots = bowShots;
        if (!shots.empty()) {
            BowShotRecord* shot = shots.begin();
            BowShotRecord* endRec = shots.end();
            if (shot != endRec) {
                do {
                    std::uint64_t& tick = shot->tick;
                    if (tick == 0) {
                        tick = GetTickCount();
                        return;
                    }
                    ++shot;
                } while (shot != endRec);
            }
        }
    }
}
