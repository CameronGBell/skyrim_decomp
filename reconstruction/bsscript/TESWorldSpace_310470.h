// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace, TESObjectREFR: EXE_RTTI
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// TESWorldSpace::FindNearest310470, TESWorldSpace::Function313520, NearestSearch310470, origin, firstDistance, firstFound, secondDistance, secondFound, option, search, position, wantFirst, wantSecond, nearest: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include "../gamebryo/nimain/NiPoint3_2dfa60.h"

class TESObjectREFR;

// Guess: what the world's search fills in, the closest match of two kinds around a point.
struct NearestSearch310470
{
    NearestSearch310470(const NiPoint3& position, bool option) :
        origin(position.x, position.y, position.z),
        firstDistance(FLT_MAX),
        firstFound(nullptr),
        secondDistance(FLT_MAX),
        secondFound(nullptr),
        option(option)
    {}

    NiPoint3       origin;
    // 0C
    float          firstDistance;
    // 10
    TESObjectREFR* firstFound;
    // 18
    float          secondDistance;
    // 20
    TESObjectREFR* secondFound;
    // 28
    bool           option;
};
static_assert(0x28 == offsetof(NearestSearch310470, option), "the option byte follows the second match");

class TESWorldSpace
{
public:
    // Guess: the nearest match of the wanted kinds around the point; with both kinds wanted, the closer one.
    TESObjectREFR* FindNearest310470(const NiPoint3& position, bool wantFirst, bool wantSecond, bool option);

    // Guess: runs the search over the world.
    void Function313520(NearestSearch310470& search);
};
