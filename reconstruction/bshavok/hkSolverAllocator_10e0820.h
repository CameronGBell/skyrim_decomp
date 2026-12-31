// Source exposure: mixed (the pinned image listing; through hkSolverAllocator_10e0960.h, the sources named there; a sibling declaration of setBuffer).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkSolverAllocator_10e0820: STANDIN EXE_RTTI; hkSolverAllocator there, the address suffix is added here
// setBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_buffer, a_numBytes, SetUserFree, a_array, a_data, a_size, a_capacity: GUESS(low)
// hkSolverAllocator, hkCriticalSectionLock, hkArray: from hkSolverAllocator_10e0960.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkSolverAllocator_10e0960.h"

// The merged hkSolverAllocator does not declare this function.
class hkSolverAllocator_10e0820 : public hkSolverAllocator
{
public:
    void setBuffer(void* a_buffer, std::int32_t a_numBytes);  // compared: 0x10e0820
};
static_assert(sizeof(hkSolverAllocator_10e0820) == 0x468, "hkSolverAllocator_10e0820 size");
