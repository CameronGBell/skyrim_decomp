// Source exposure: mixed (community declarations via bscore/OwningArray5b6ed0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// OwningArray5b6ed0, BSScrapArrayAllocator, BSTArrayBase, BSTArray: from bscore/OwningArray5b6ed0.h, labelled there
// Rng_86fba0, GetRng_86fba0, NextUInt_86fba0, Candidate_86fba0, CandidateList_86fba0, Function86fba0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/OwningArray5b6ed0.h"

struct Rng_86fba0;

Rng_86fba0*   GetRng_86fba0();
std::uint32_t NextUInt_86fba0(Rng_86fba0* a_rng, std::uint32_t a_limit);

class Candidate_86fba0
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual float GetWeight();  // slot 0x0A (offset 0x50)
};

struct CandidateList_86fba0
{
    std::uint8_t      unk00[0x18];
    Candidate_86fba0** data18;
    std::uint32_t     size20;
};
static_assert(offsetof(CandidateList_86fba0, data18) == 0x18, "CandidateList_86fba0::data18 offset");
static_assert(offsetof(CandidateList_86fba0, size20) == 0x20, "CandidateList_86fba0::size20 offset");

std::uint32_t Function86fba0(std::uint32_t* a_usedMask, const CandidateList_86fba0* a_list);  // compared: 0x86fba0
