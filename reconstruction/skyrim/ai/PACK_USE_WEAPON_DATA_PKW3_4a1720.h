// Source exposure: mixed (community declarations; the pinned image listing; the private Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackageTarget::InitItem: SIBLING(fo4-private@1b765c70, author-permission)
// PACK_USE_WEAPON_DATA_PKW3, PackageTarget, PackageLocation, bAlwaysHit, bDoNoDamage, bCrouch, bHoldFire, bVolleyFire, bRepeatFire, sBurstCount, sVolleyShotsMin, sVolleyShotsMax, fVolleyWaitMin, fVolleyWaitMax, iWeapon: GUESS(medium); names from the sibling body, layout read from the listing
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>

class TESForm;

class PackageTarget
{
public:
    void InitItem(TESForm* a_owner);
};

class PackageLocation;

struct PACK_USE_WEAPON_DATA_PKW3
{
    std::uint8_t bAlwaysHit;      // 00
    std::uint8_t bDoNoDamage;     // 01
    std::uint8_t bCrouch;         // 02
    std::uint8_t bHoldFire;       // 03
    std::uint8_t bVolleyFire;     // 04
    std::uint8_t bRepeatFire;     // 05
    std::uint16_t sBurstCount;    // 06
    std::uint16_t sVolleyShotsMin; // 08
    std::uint16_t sVolleyShotsMax; // 0A
    float fVolleyWaitMin;         // 0C
    float fVolleyWaitMax;         // 10
    std::uint32_t iWeapon;        // 14
};
static_assert(sizeof(PACK_USE_WEAPON_DATA_PKW3) == 0x18, "PACK_USE_WEAPON_DATA_PKW3 size");
