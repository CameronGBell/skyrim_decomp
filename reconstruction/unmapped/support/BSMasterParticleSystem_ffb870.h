// Source exposure: mixed (the pinned image listing, community and sibling code via the included headers).
// Code origin: search adapted from gamebryo/nimain/BSPortalGraph_fda080.cpp, growth from bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMasterParticleSystem_ffb870: STANDIN GUESS(low); the matching array reset in BSMasterParticleSystem_ffb920.cpp
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI; see BSTArray_3aa130.h
// NiPointer, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from NiPointer.h
// AddParticleSystem, AddUnique, particles, ParticleArray, item, found, count, i, kNotFound: GUESS(low); a pointer search precedes appending a retained reference
#pragma once

#include "bscore/BSTArray_3aa130.h"
#include "gamebryo/nimain/NiPointer.h"

class BSMasterParticleSystem_ffb870
{
public:
    void AddParticleSystem(NiRefObject* item);

private:
    using ParticleArray = BSTArray<NiPointer<NiRefObject>, BSTArrayHeapAllocator>;
    std::uint8_t unk00[0x128];  // 00
    ParticleArray particles;    // 128
};
