// Source exposure: mixed (the pinned image listing; community declarations; through the included headers: merged units of this project, sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ebc10 RACE_DATA_3ebc10::SwapByteOrder
// CI hash: 0x3ebc10 ?SwapByteOrder@RACE_DATA_3ebc10@@QEAAXXZ
// Adapted bodies: none
#include "RACE_DATA_3ebc10.h"

// Turns the bytes of every number around, for files of the other byte order.
void RACE_DATA_3ebc10::SwapByteOrder()
{
    for (std::uint32_t sex = 0; sex < kSexes; ++sex) {
        ByteOrder::Swap(height[sex]);
        ByteOrder::Swap(weight[sex]);
    }
    ByteOrder::Swap(flags);
    ByteOrder::Swap(startingHealth);
    ByteOrder::Swap(startingMagicka);
    ByteOrder::Swap(startingStamina);
    ByteOrder::Swap(baseCarryWeight);
    ByteOrder::Swap(baseMass);
    ByteOrder::Swap(accelerate);
    ByteOrder::Swap(decelerate);
    ByteOrder::Swap(raceSize);
    ByteOrder::Swap(headObject);
    ByteOrder::Swap(hairObject);
    ByteOrder::Swap(injuredHealthPercent);
    ByteOrder::Swap(shieldObject);
    ByteOrder::Swap(healthRegen);
    ByteOrder::Swap(magickaRegen);
    ByteOrder::Swap(staminaRegen);
    ByteOrder::Swap(unarmedDamage);
    ByteOrder::Swap(unarmedReach);
    ByteOrder::Swap(bodyObject);
    ByteOrder::Swap(aimAngleTolerance);
    ByteOrder::Swap(flightRadius);
    ByteOrder::Swap(angleAccelerate);
    ByteOrder::Swap(angleTolerance);
    ByteOrder::Swap(flags2);
    ByteOrder::Swap(mountOffset.x);
    ByteOrder::Swap(mountOffset.y);
    ByteOrder::Swap(mountOffset.z);
    ByteOrder::Swap(dismountOffset.x);
    ByteOrder::Swap(dismountOffset.y);
    ByteOrder::Swap(dismountOffset.z);
    ByteOrder::Swap(mountCameraOffset.x);
    ByteOrder::Swap(mountCameraOffset.y);
    ByteOrder::Swap(mountCameraOffset.z);
}
