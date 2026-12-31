// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through TimerCommand_b03500.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph, hkbCharacter, hkbManualSelectorGenerator: EXE_RTTI STANDIN; only what these functions need is declared
// hkbContext::character: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// RequestUpdate, unk010, needsUpdateOfActiveNodes, unk00, behavior, Update, GetSelectedIndex, unk10, generators, selectedGeneratorIndex, currentGeneratorIndex, g_updateTimerName, g_timerEnd: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbBehaviorGraph (hkbGenerator, hkbNode, hkbBindable); hkbCharacter (hkReferencedObject); hkbManualSelectorGenerator (hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TimerCommand_b03500.h"

// Texts of the game, referred to and not repeated here.
extern const char g_updateTimerName[];  // data at 0x19e42b8
extern const char g_timerEnd[];         // data at 0x19c09c0

class hkbBehaviorGraph : public hkReferencedObject
{
public:
    // Whether the nodes that run are found anew before the next frame; an earlier request stays. Other callers pass a computed value, such as 0xaef420.
    void RequestUpdate(bool a_isNeeded) { needsUpdateOfActiveNodes = needsUpdateOfActiveNodes | a_isNeeded; }

    std::uint8_t unk010[0x11E];             // 010
    hkBool       needsUpdateOfActiveNodes;  // 12E
};

class hkbCharacter
{
public:
    std::uint8_t      unk00[0x58];  // 00
    hkbBehaviorGraph* behavior;     // 58
};

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};

class hkbManualSelectorGenerator : public hkReferencedObject
{
public:
    void        Update(const hkbContext& a_context);
    std::int8_t GetSelectedIndex() const;  // callee at 0xb03970

    std::uint8_t   unk10[0x38];             // 10
    hkArray<void*> generators;              // 48
    std::int8_t    selectedGeneratorIndex;  // 58
    std::int8_t    currentGeneratorIndex;   // 59
};
