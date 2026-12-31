// Source exposure: mixed (the pinned image listing; through ActorMagicCaster_5cda50.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ActorMagicCaster, SoundHandle_5cda50, sounds: from unmapped/support/ActorMagicCaster_5cda50.h, labelled there
// ActorMagicCaster_5cd950, ActorMagicCaster_5cd950::StopSounds, kLastSound: GUESS(low); the owner is inferred: 0x5cda50, a few functions on, reads the same array of 12-byte sound handles at 0x08, and the merged class lacks this function
#pragma once

#include <cstdint>

#include "../../unmapped/support/ActorMagicCaster_5cda50.h"

class ActorMagicCaster_5cd950 : public ActorMagicCaster
{
public:
    static constexpr std::int32_t kLastSound = 4;

    void StopSounds();  // compared: 0x5cd950
};
