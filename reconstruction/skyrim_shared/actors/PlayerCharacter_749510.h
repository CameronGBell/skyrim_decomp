// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names, RTTI).
// Code origin: original reconstruction from the pinned image listing; declarations adapted from
// CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, PlayerCharacter::CheckCast, MagicItem, Effect, MagicSystem, CannotCastReason,
// kOK, a_spell, a_effect, a_reason: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CheckCastImpl: GUESS(low)
// PlayerCharacter::CheckCast_1406A2060: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "PlayerCharacter_741580.h"

#include <cstdint>

class Effect;
class MagicItem;

namespace MagicSystem
{
    enum class CannotCastReason : std::uint32_t
    {
        kOK = 0
    };
}

// The validator this entry point forwards to: it fills the reason out-parameter and reports whether the cast is allowed.
bool CheckCastImpl(MagicItem* a_spell, Effect* a_effect, MagicSystem::CannotCastReason* a_reason);
