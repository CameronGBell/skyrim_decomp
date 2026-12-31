// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the lock record of REFR_LOCK_180c10.h, moved into a header of its own; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// REFR_LOCK, GetLockDifficultyRank, baseLevel, key, flags, TESKey: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR: EXE_RTTI
// GetLevel, kLocked, kLeveled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lock, owner, kMaxLevel, rest, unk01, unk02, unk04: GUESS(low)
#pragma once

#include <cstdint>

class TESKey;
class TESObjectREFR;

// How a door or a container is locked.
struct REFR_LOCK
{
    static constexpr std::uint8_t kLocked = 0x01;
    static constexpr std::uint8_t kLeveled = 0x04;
    static constexpr std::int32_t kMaxLevel = 99;

    // Effective lock level, scaled by the owner's level when the lock is leveled; the body stands in REFR_LOCK_180c10.h.
    std::int32_t GetLevel(TESObjectREFR* owner) const;

    // 00
    std::uint8_t baseLevel;
    std::uint8_t unk01;
    std::uint16_t unk02;
    std::uint32_t unk04;
    // 08
    TESKey* key;
    // 10
    std::uint8_t flags;
    std::uint8_t rest[0xF];
};
static_assert(0x20 == sizeof(REFR_LOCK), "lock size");

// Difficulty rank of a lock, 0 (very easy) up to 5 (above every rank limit). The CrashLogger name carries an
// address suffix that is dropped here.
std::int32_t GetLockDifficultyRank(const REFR_LOCK* lock, TESObjectREFR* owner);
