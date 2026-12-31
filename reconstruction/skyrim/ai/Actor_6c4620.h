// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::RestoreStamina: SYMBOLS(tesv-2013-map); declared in Actor.h, labelled there
// PlayerCamera6c4620::unk000: GUESS(low); purpose unknown
// kStaminaDamagedBit: CRASHLOGGER_PDB(59818@2026.10.24); the bit of CachedValues::Flags::StaminaDamaged
// kStamina: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); ActorValue::kStamina there
// DoGetMoveModeBits: CRASHLOGGER_PDB(59818@2026.10.24); a member of ActorState there, declared as a free function here
// IsStaminaDamaged, CountDownRegenDelay6c4c10, RestoreActorValue6c48b0, g_playerCamera31a5478: GUESS(low)
// PlayerCamera6c4620, PlayerCamera6c4620::allowAutoVanityMode, PlayerCamera6c4620::bowZoomedIn, kSprinting: GUESS(low)
#pragma once

#include "Actor.h"

constexpr std::int32_t  kStamina = 26;
constexpr std::uint16_t kSprinting = 1 << 8;
constexpr std::uint32_t kStaminaDamagedBit = 23;

// Whether the kept values say that stamina is below its maximum; without kept values the answer is no.
inline bool IsStaminaDamaged(const AIProcess* a_process)
{
    return a_process->cachedValues ? (a_process->cachedValues->flags >> kStaminaDamagedBit) & 1 : false;
}

bool DoGetMoveModeBits(const ActorState* a_state, std::uint16_t a_bits);                  // callee at 0x6e1530
bool CountDownRegenDelay6c4c10(Actor* a_actor, std::int32_t a_value, float a_elapsed);    // callee at 0x6c4c10
void RestoreActorValue6c48b0(Actor* a_actor, std::int32_t a_value, float a_factor);       // callee at 0x6c48b0

// Partial view of the camera that follows the player.
class PlayerCamera6c4620
{
public:
    std::uint64_t unk000[44];           // 000
    bool          allowAutoVanityMode;  // 160
    bool          bowZoomedIn;          // 161
};
static_assert(offsetof(PlayerCamera6c4620, bowZoomedIn) == 0x161, "PlayerCamera6c4620::bowZoomedIn offset");

extern PlayerCamera6c4620* g_playerCamera31a5478;  // data at 0x31a5478
