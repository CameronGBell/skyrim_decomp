// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8ed620 Character::sub_14083BF40
// CI hash: 0x8ed620 ?sub_14083BF40@Character@@QEAAPEAUCharacterAction@@PEBXI@Z
// Adapted bodies: none.
#include "Character_8ed620.h"

// Create an action at the character's current position and configure its target.
CharacterAction* Character::sub_14083BF40(const void* input, unsigned mode)
{
    auto* action = CharacterAction::create(this, characterActionPosition(), g_characterActionDuration);
    // NOTE: The action allocator is expected to succeed before preparation.
    action->prepare();
    float scale = g_characterActionFactor;
    auto* target = action->target();
    constexpr float radiansPerDegree = 0.017453292f;
    scale *= radiansPerDegree;
    CharacterApplyTransform(target->transform, input, scale, true);
    action->finish(mode);
    return action;
}
