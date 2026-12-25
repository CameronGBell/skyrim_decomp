// Source exposure: mixed (the pinned image listing and its run-time type information; the compiler's standard <functional>; through MemoryManager.h and BSStringT_10d660.h, community headers and sibling game-code names).
// Code origin: explicit instantiation of the compiler's std::_Func_impl_no_alloc, in the form of merged std/Lambdae0fe5a86_a6c660.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// std::_Func_impl_no_alloc, _Copy: the toolchain's own <functional>
// Lambdae6c73e78: from unmapped/support/Lambdae6c73e78_5ae190.h, labelled there
// MemoryManager, operator new: from bscore/MemoryManager.h and std/Lambdae0fe5a86_a6c660.h, labelled there
// Wrapper5adf80: GUESS(low); a short name for the instantiation
#pragma once

// The header below builds the standard library without exception handling and declares the game's operator new.
#include "Lambdae0fe5a86_a6c660.h"

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../unmapped/support/Lambdae6c73e78_5ae190.h"

using Wrapper5adf80 = std::_Func_impl_no_alloc<Lambdae6c73e78, void, BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&>;  // compared: 0x5adf80, its _Copy
static_assert(sizeof(Wrapper5adf80) == 0x50, "Wrapper5adf80 size");
