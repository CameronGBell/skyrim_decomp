// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// REFR_LOCK, GetLockDifficultyRank, baseLevel, flags: from REFR_LOCK.h, labelled there
// TESObjectREFR, PlayerCharacter: EXE_RTTI
// TESObjectREFR::GetCalcLevel, PlayerCharacter::GetLevel, GetLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// owner, adjust, level, ownerLevel: GUESS(low)
// g_lockLevelRequiresKey2077400, g_lockLevelMult20772e0, g_lockRankVeryEasy2077388, g_lockRankEasy20773a0, g_lockRankAverage20773b8, g_lockRankHard20773d0, g_lockRankVeryHard20773e8, g_player3230778: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "REFR_LOCK.h"

class TESObjectREFR
{
public:
    std::uint16_t GetCalcLevel(bool adjust);
};

class PlayerCharacter
{
public:
    std::uint16_t GetLevel();
};

// Lock level that marks a lock as needing its key; such locks are never scaled.
extern std::uint8_t g_lockLevelRequiresKey2077400;
// Lock levels gained per owner level on a leveled lock.
extern float g_lockLevelMult20772e0;
// Highest lock level of each difficulty rank, from very easy up to very hard.
extern std::int32_t g_lockRankVeryEasy2077388;
extern std::int32_t g_lockRankEasy20773a0;
extern std::int32_t g_lockRankAverage20773b8;
extern std::int32_t g_lockRankHard20773d0;
extern std::int32_t g_lockRankVeryHard20773e8;
extern PlayerCharacter* g_player3230778;

// Effective lock level, scaled by the owner's level (or the player's) when the lock is leveled.
inline std::int32_t REFR_LOCK::GetLevel(TESObjectREFR* owner) const
{
    std::int32_t level = baseLevel;
    if (baseLevel != g_lockLevelRequiresKey2077400 && (flags & kLeveled) != 0) {
        const std::int32_t ownerLevel = owner ? owner->GetCalcLevel(false) : g_player3230778->GetLevel();
        level += ownerLevel * static_cast<std::int32_t>(g_lockLevelMult20772e0);
        if (level > kMaxLevel) {
            level = kMaxLevel;
        }
    }
    return level;
}
