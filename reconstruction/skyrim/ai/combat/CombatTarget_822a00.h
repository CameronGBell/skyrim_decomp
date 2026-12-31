// Source exposure: mixed (CrashLogger PDB names; community names; names through the included header, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatTarget, targetHandle, detectLevel, stealthPoints, lastKnownLoc, unk28, unk40, searchLoc, unk70, unk88, unk8C, lastKnownTimeStamp, unk94, unk98, unk9C, attackedMember, attackerCount, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSWorldLocation, AITimeStamp: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// timeStamp: CRASHLOGGER_PDB(59818@2026.10.24)
// pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// space: CRASHLOGGER_PDB(59818@2026.10.24)
// a_rhs: GUESS(low)
// NiPoint3: declared and labelled in the included gamebryo/nimain/NiPoint3_f23b90.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPoint3_f23b90.h"

// A point and the cell or world space that it is in.
struct BGSWorldLocation
{
    NiPoint3 pos;    // 00
    void*    space;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// A time on the AI clock.
struct AITimeStamp
{
    float timeStamp;  // 00
};

// What a combat group knows about one of its targets.
class CombatTarget
{
public:
    CombatTarget& operator=(const CombatTarget& a_rhs);  // compared: 0x822a00

    std::uint32_t    targetHandle;        // 00
    std::int32_t     detectLevel;         // 04
    float            stealthPoints;       // 08
    BGSWorldLocation lastKnownLoc;        // 10
    BGSWorldLocation unk28;               // 28
    BGSWorldLocation unk40;               // 40
    BGSWorldLocation searchLoc;           // 58
    BGSWorldLocation unk70;               // 70
    AITimeStamp      unk88;               // 88
    AITimeStamp      unk8C;               // 8C
    AITimeStamp      lastKnownTimeStamp;  // 90
    AITimeStamp      unk94;               // 94
    AITimeStamp      unk98;               // 98
    AITimeStamp      unk9C;               // 9C
    std::uint32_t    attackedMember;      // A0
    std::uint16_t    attackerCount;       // A4
    std::uint16_t    flags;               // A6
};
static_assert(offsetof(CombatTarget, lastKnownLoc) == 0x10, "CombatTarget::lastKnownLoc offset");
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");
