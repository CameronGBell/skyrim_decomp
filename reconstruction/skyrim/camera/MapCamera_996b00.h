// Source exposure: mixed (community headers; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapCamera, NiAVObject: EXE_RTTI
// flags, kHidden, SetAppCulled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MapCamera::HidePlayerModel, playerWasHidden, unk00: GUESS(low)
// g_player3230778: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// Get3D1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "../../skyrim_shared/actors/PlayerCharacter_741580.h"

#include <cstdint>

class NiAVObject
{
public:
    enum : std::uint32_t
    {
        kHidden = 1 << 0
    };

    void SetAppCulled(bool cull)
    {
        if (cull) {
            flags |= kHidden;
        } else {
            flags &= ~kHidden;
        }
    }

    std::uint8_t  unk00[0xF4];
    // F4
    std::uint32_t flags;
};

class MapCamera
{
public:
    // Hides the player's first-person model while the map is shown, or restores its earlier state.
    void HidePlayerModel(bool restoring);

    std::uint8_t unk00[0x88];
    // 88
    bool         playerWasHidden;
};
