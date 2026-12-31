// Near miss: 29.94% | register-schedule
// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7580c0 PlayerCharacter::GetCurrentShoutLevel
// Adapted bodies: none
#include "include/7580c0/PlayerCharacter_7580c0.h"

// The two shout states that give a level without a held shout.
constexpr std::int32_t kShoutReadyState = 2;
constexpr std::int32_t kShoutChargedState = 3;

// With voice commands the actor's own answer is used. Without the shout key held, two shout states map to the first two
// levels. Otherwise the highest known word of the current shout whose spell can be cast now gives the level.
std::int32_t PlayerCharacter::GetCurrentShoutLevel()
{
    if (g_speechRecognition32113e8->recognizer) {
        return Actor::GetCurrentShoutLevel();
    }
    if (!g_playerControls31a5698->Function7ae0c0()) {
        const std::int32_t state = Function6d9250();
        if (state == kShoutReadyState) {
            return 0;
        }
        if (state == kShoutChargedState) {
            return 1;
        }
        return -1;
    }
    TESShout* shout = GetCurrentShout();
    if (!shout) {
        return -1;
    }
    std::int32_t level = shout->Function387df0();
    for (; level >= 0; --level) {
        SpellItem* spell = shout->GetVariationSpell7580c0(level);
        if (spell && GetMagicCaster(MagicSystem::CastingSource::kOther)->CheckCast(spell, false, nullptr, nullptr, false)) {
            break;
        }
    }
    return level;
}
