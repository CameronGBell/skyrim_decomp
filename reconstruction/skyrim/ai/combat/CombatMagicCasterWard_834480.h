// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included header).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and corrected to the pinned image listing; offsets, slots and constants are those of this build
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_5_f2.cpp:137 (the function of CombatMagicCasterWard there, and the IsStarted, IsExpired, Start and Stop members of its CombatTimer)
// Adapted bodies: CombatMagicCasterWard::Function834480 and the members of WardTimer, from the sibling source above (CC0-1.0)
// CombatMagicCasterWard: EXE_RTTI
// WardTimer: STANDIN GUESS(low); the AITimer of the included header with the test for a stopped timer
// IsStarted, IsExpired, Start, Stop: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CheckForThreat, cooldownTimer: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged CombatMagicCasterWard_8343c0.h and CombatMagicCasterWard_8345d0.h
// GetActorValuePercentage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged CombatMagicCasterRestore_835240.h
// Function834480, Function834b30, kActorValueMagicka, g_wardMagickaLimit20a2cc8, g_wardCooldown20a2c98, a_controller, a_alreadyCast, a_actor, a_actorValue, a_duration: GUESS(low)
// CombatController_834000, CombatMagicCaster_834000 and the types they use: from the included header CombatBlackboard_834000.h, labelled there
#pragma once

#include "CombatBlackboard_834000.h"

extern const float g_wardMagickaLimit20a2cc8;  // data at 0x20a2cc8
extern const float g_wardCooldown20a2c98;      // data at 0x20a2c98

constexpr std::uint32_t kActorValueMagicka = 25;

float GetActorValuePercentage(Actor* a_actor, std::uint32_t a_actorValue);  // compared callee: 0x679a00

// A timer on the combat clock that is stopped while its duration is zero.
class WardTimer
{
public:
    bool IsStarted() const { return duration != 0.0f; }
    bool IsExpired() const { return gFloat324430c - startTime > duration; }

    void Start(float a_duration)
    {
        startTime = gFloat324430c;
        duration = a_duration;
    }
    void Stop() { duration = 0.0f; }

    float startTime;  // 00
    float duration;   // 04
};
static_assert(sizeof(WardTimer) == 0x08, "WardTimer size");

class CombatMagicCasterWard : public CombatMagicCaster_834000
{
public:
    bool Function834480(CombatController_834000* a_controller);                      // compared: 0x834480
    bool CheckForThreat(CombatController_834000* a_controller, bool a_alreadyCast);  // callee at 0x834660, declared only
    bool Function834b30(CombatController_834000* a_controller);                      // callee at 0x834b30, declared only

    WardTimer cooldownTimer;  // 20
};
static_assert(offsetof(CombatMagicCasterWard, cooldownTimer) == 0x20, "CombatMagicCasterWard::cooldownTimer offset");
static_assert(sizeof(CombatMagicCasterWard) == 0x28, "CombatMagicCasterWard size");
