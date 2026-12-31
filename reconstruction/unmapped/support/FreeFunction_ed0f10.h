// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::GlobalPaths, BSFixedString, BSTArray, BSTArrayBase: from the included headers, labelled there
// InsertSlot_ce0ab0, Functioned0f10, a_base, a_functor, a_data, a_capacity, a_pos, a_elemSize, a_paths, a_path: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/GlobalPaths_ed12d0.h"
#include "../../leaves/ArrayInsert_01.h"

// Opens an uninitialized element slot in a BSTArrayBase at a_pos; callee at 0xce0ab0.
bool InsertSlot_ce0ab0(BSTArrayBase& a_base, ArrayInsert_01_ns::InsFunctor_17e16e8_10fd00&& a_functor, void* a_data, std::uint32_t a_capacity, std::uint32_t a_pos, std::uint32_t a_elemSize);

// Normalizes a_path and inserts it into a_paths->names in sorted order if not already present.
void Functioned0f10(BSResource::GlobalPaths* a_paths, const char* a_path);  // compared: 0xed0f10
