// Source exposure: mixed (class names from the image's RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShoutMeter: EXE_RTTI
// ShoutMeter::ComputeFillPercent, ShoutMeter::unk00, ShoutMeter::longestRecovery, g_shoutMeterTailSeconds20bad00, kFullPercent, kTailPercent, kRecoveringPercent: GUESS(low)
// Actor::GetVoiceRecoveryTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// g_player3230778: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "../../skyrim_shared/actors/PlayerCharacter_741580.h"

#include <cstdint>

extern float g_shoutMeterTailSeconds20bad00;

class ShoutMeter
{
public:
    static constexpr float kFullPercent = 100.0f;
    static constexpr float kTailPercent = 20.0f;
    static constexpr float kRecoveringPercent = 80.0f;

    // Fill of the shout meter in percent while the player's voice recovers.
    float ComputeFillPercent();

    // 00
    std::uint8_t unk00[0x48];
    // 48, the longest recovery seen since the meter was last full
    float longestRecovery;
};
