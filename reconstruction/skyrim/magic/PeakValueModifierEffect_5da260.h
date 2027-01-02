// Source exposure: mixed (community declarations; names and one body from the sibling momusdigital/f4_decomp@ac7151ed; the executable's run-time type information; the pinned image listing; through ValueModifierEffect_5e7630.h, CrashLogger PDB names).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_9_o2.cpp:1405
// PeakValueModifierEffect: EXE_RTTI
// PeakValueModifierEffect::OnAdd, ::OnRemove, ::EvaluateConditions, ::FinishLoadGame, ::Compare, ::ClearTargetImpl, PeakValueModifierEffect::next, a_target, a_delta, a_forceUpdate, a_buf, a_otherEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); next is a counted pointer there, here a plain one as in the merged PeakValueModifierEffect_5da080.h
// kPeakHolderBit, kPeakStandInBit: GUESS(low); the first as in PeakValueModifierEffect_5da080.h; the sibling gives these two bits other names
// ActiveEffect, ValueModifierEffect, conditionStatus: from ValueModifierEffect_5e7630.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ValueModifierEffect_5e7630.h"

// A value effect that does not add up with its like: of all such effects on a target only the strongest one counts.
class PeakValueModifierEffect : public ValueModifierEffect
{
public:
    static constexpr std::uint32_t kPeakHolderBit = 10;   // the strongest effect of its chain
    static constexpr std::uint32_t kPeakStandInBit = 11;  // takes the place of a stronger effect whose conditions do not hold

    void OnAdd(MagicTarget* a_target) override;                          // 01
    void OnRemove() override;                                            // 02
    void EvaluateConditions(float a_delta, bool a_forceUpdate) override;  // 05; compared: 0x5da260
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;              // 0A
    std::int32_t Compare(ActiveEffect* a_otherEffect) override;          // 0C
    void ClearTargetImpl() override;                                     // 12
    ~PeakValueModifierEffect() override;                                 // 13

    PeakValueModifierEffect* next;  // 98; the next weaker effect of the chain
};
static_assert(offsetof(PeakValueModifierEffect, next) == 0x98, "PeakValueModifierEffect::next offset");
static_assert(sizeof(PeakValueModifierEffect) == 0xA0, "PeakValueModifierEffect size");
