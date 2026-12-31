// Source exposure: mixed (community declarations; CrashLogger PDB names through the included header; the pinned image listing; public sibling decompilations, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatTarget::IsLost is the one of the merged CombatGroup_821330.h
// CombatGroup: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the members as CombatGroup_8180a0.h lays them out
// CombatGroup::UpdateStealthPoints821ec0, IsOver, a_timer, a_passed, Min, Max: GUESS(low)
// AITimer, AITimeStamp, timeStamp: from CombatGroup_8180a0.h, labelled there
// CombatTarget, targetHandle, detectLevel, stealthPoints, unk0C, lastKnownTimeStamp, unk8C, unk94, unk98, unk9C, attackedMember, attackerCount, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lastKnownLoc, unk28, unk40, searchLoc, unk70, unk88, CombatGroup::groupID, CombatGroup::groupIndex, CombatGroup::targets, CombatGroup::members, CombatGroup::detectionListener, CombatGroup::allyKilledTimer, CombatGroup::avoidThreathTimer, CombatGroup::unk50, CombatGroup::detectionDialogueTimers, CombatGroup::updateTimer, CombatGroup::musicThreatRatioTimer, CombatGroup::unkC0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in CombatGroup_8180a0.h
// BGSWorldLocation: from CombatGroup_8180a0.h, labelled there
// g_stealthDrainRate20a38c0, g_searchDelay20a38a8, g_initialSearchDelay20a3890, g_searchDelay9820a3860, g_searchDelay9c20a3878, g_stealthGainRate20a38d8, g_stealthMinimumGain20a38f0: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_8_f2.cpp:85 resembles CombatTarget::IsLost (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c60000_o2.cpp:16454 resembles Min (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// fCombatStealthPointMax: OBSERVED; the setting name in the image, as in unmapped/support/CombatGroup_821560.h, which types it as the base class Setting
// Flags, kTargetLost: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged CombatGroup_821330.h
// CombatTarget::IsLost: GUESS(low); as in the merged CombatGroup_821330.h
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bsmain/SettingT.h"
#include "skyrim/ai/combat/CombatGroup_8180a0.h"

class GameSettingCollection;

// What a group knows about one of its enemies.
class CombatTarget
{
public:
    enum Flags : std::uint16_t
    {
        kTargetLost = 1 << 1
    };

    bool IsLost() const { return (flags & kTargetLost) != 0; }

    std::uint32_t targetHandle;        // 00
    std::int32_t  detectLevel;         // 04
    float         stealthPoints;       // 08
    float            unk0C;            // 0C
    BGSWorldLocation lastKnownLoc;     // 10
    BGSWorldLocation unk28;            // 28
    BGSWorldLocation unk40;            // 40
    BGSWorldLocation searchLoc;        // 58
    BGSWorldLocation unk70;            // 70
    AITimeStamp      unk88;            // 88
    AITimeStamp      unk8C;               // 8C
    AITimeStamp      lastKnownTimeStamp;  // 90
    AITimeStamp      unk94;               // 94
    AITimeStamp      unk98;               // 98
    AITimeStamp      unk9C;               // 9C
    std::uint32_t attackedMember;      // A0
    std::uint16_t attackerCount;       // A4
    std::uint16_t flags;               // A6
};
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");

// The head of the combat group, up to the timer this function runs on; the members stand as in the merged CombatGroup_8180a0.h.
class CombatGroup
{
public:
    void UpdateStealthPoints821ec0();  // compared: 0x821ec0

    std::uint32_t                                 groupID;                      // 000
    std::uint32_t                                 groupIndex;                   // 004
    BSTArray<CombatTarget, BSTArrayHeapAllocator> targets;                      // 008
    BSTArray<CombatMember, BSTArrayHeapAllocator> members;                      // 020
    CombatGroupDetectionListener*                 detectionListener;            // 038
    AITimer                                       allyKilledTimer;              // 040
    AITimer                                       avoidThreathTimer;            // 048
    AITimer                                       unk50;                        // 050
    AITimer                                       detectionDialogueTimers[11];  // 058
    AITimer                                       updateTimer;                  // 0B0
    AITimer                                       musicThreatRatioTimer;        // 0B8
    AITimer                                       unkC0;                        // 0C0
};
static_assert(offsetof(CombatGroup, unkC0) == 0xC0, "CombatGroup::unkC0 offset");

extern SettingT<GameSettingCollection> g_stealthDrainRate20a38c0;      // data at 0x20a38c0
extern SettingT<GameSettingCollection> fCombatStealthPointMax;      // data at 0x20a37e8
extern SettingT<GameSettingCollection> g_searchDelay20a38a8;           // data at 0x20a38a8
extern SettingT<GameSettingCollection> g_initialSearchDelay20a3890;    // data at 0x20a3890
extern SettingT<GameSettingCollection> g_searchDelay9820a3860;         // data at 0x20a3860
extern SettingT<GameSettingCollection> g_searchDelay9c20a3878;         // data at 0x20a3878
extern SettingT<GameSettingCollection> g_stealthGainRate20a38d8;       // data at 0x20a38d8
extern SettingT<GameSettingCollection> g_stealthMinimumGain20a38f0;    // data at 0x20a38f0
