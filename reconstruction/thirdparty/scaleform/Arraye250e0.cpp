// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the array layout, its allocator and its policy are those of the merged GFxEditTextCharacter_d990a0.h; the destructor is adapted from the cited CommonLibSSE-NG bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ~Arraye250e0 from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:26 to 30 (GArrayDataBase::~GArrayDataBase, MIT), DestructArray from include/RE/G/GConstructorMov.h:54 to 60 (GConstructorMov::DestructArray, MIT).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe250e0 Arraye250e0::~Arraye250e0
// CI hash: 0xe250e0 ??1Arraye250e0@@QEAA@XZ
#include "Arraye250e0.h"

// Destroys the elements, the last one first, and frees their memory.
Arraye250e0::~Arraye250e0()
{
    DestructArray(data, size);
    GAllocatorBaseGH::Free(data);
}
