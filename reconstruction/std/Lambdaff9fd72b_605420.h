// Source exposure: mixed (the pinned image listing and its run-time type information; the compiler's standard <functional>; through MemoryManager.h and BSStringT_10d660.h, community headers and sibling game-code names).
// Code origin: explicit instantiation of the compiler's std::_Func_impl_no_alloc, in the form of merged std/Lambdae0fe5a86_a6c660.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// std::_Func_impl_no_alloc, _Copy: the toolchain's own <functional>
// Lambdaff9fd72b: from unmapped/support/Invoker_605570.h, labelled there
// BSPlatform::BSContentId, MemoryManager, operator new, BSPlatform::BNetResult: from unmapped/support/BSContentId.h and std/Lambdae0fe5a86_a6c660.h, labelled there
// Wrapper605420: GUESS(low); a short name for the instantiation
#pragma once

// The header below builds the standard library without exception handling and declares the game's operator new.
#include "Lambdae0fe5a86_a6c660.h"

#include <cstdint>
#include <functional>

#include "../unmapped/support/Invoker_605570.h"

using Wrapper605420 = std::_Func_impl_no_alloc<Lambdaff9fd72b, void, BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSContentId>;  // compared: 0x605420, its _Copy
static_assert(sizeof(Wrapper605420) == 0x78, "Wrapper605420 size");
