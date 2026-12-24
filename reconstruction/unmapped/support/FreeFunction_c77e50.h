// Source exposure: mixed (the pinned image listing; community headers through hkMemoryAllocator_aa3a70.h).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0xaa66b0 (unmapped/support/FreeFunction_aa66b0); the table type comes from the included FreeFunction_c77d70.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionc77e50, a_table, a_allocator: GUESS(low); the image gives no name for this address
#pragma once

#include "../../bshavok/hkMemoryAllocator_aa3a70.h"
#include "FreeFunction_c77d70.h"

// Empties a_table and hands its slots back to a_allocator.
void Functionc77e50(Functionc77d70State& a_table, hkMemoryAllocator& a_allocator);  // compared: 0xc77e50
