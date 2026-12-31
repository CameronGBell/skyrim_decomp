// Source exposure: mixed (the public Fallout 4 sibling decompilation (two member names); guessed names from merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b77d0 TESIdleForm::GetRandomLoopCount
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_b_f4.cpp:212 (member names only)
#include "TESIdleForm_3b77d0.h"

// Draws how often the animation loops, from the least count up to the one before the greatest.
std::uint8_t TESIdleForm::GetRandomLoopCount()
{
    if (!cLoopMin || !cLoopMax) {
        return 0;
    }
    if (cLoopMin == kLoopForever) {
        return cLoopMin;
    }
    if (cLoopMax <= cLoopMin) {
        return cLoopMax;
    }
    const std::uint32_t most = cLoopMax;
    const std::uint32_t fewest = cLoopMin;
    static Random_409b80 random;
    return static_cast<std::uint8_t>(random.Next(most - fewest) + fewest);
}
