// Source exposure: mixed (the pinned image listing and its RTTI; through BSStringT_10d660.h, sibling game-code names; the public Fallout 4 sibling, named by the origin check only).
// Code origin: explicit instantiation of std::_Func_impl_no_alloc, in the form of merged std/Lambda22f0981d_5ae5a0
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc, _Copy: the toolchain's own <functional>
// Lambdae0fe5a86: GUESS(low) STANDIN; the lambda of the table at 0x19b36d8, named after the first 8 characters of its RTTI name hash
// BSPlatform::BNetResult: EXE_RTTI; an argument type, as the RTTI name of the wrapper gives it
// BSPlatform::BSContentId: from BSContentId.h, labelled there
// Capture584b00, MemoryManager: from the merged headers std/Lambda22f0981d_5ae5a0.h and bscore/MemoryManager.h, labelled there
// a_size: GUESS(low)
// Obja6b3e0, owner, capture: GUESS(low); the captured pointer, whose class is defined in Lambdae0fe5a86_a6c840.h, and the captured object
// Wrappera6c660: GUESS(low); a short name for the instantiation
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

// Builds the standard library without exception handling. The image does not free the new wrapper when copying the
// captured object fails, so its library was probably built this way (a guess).
#define _HAS_EXCEPTIONS 0

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../bscore/MemoryManager.h"
#include "BSContentId.h"
#include "Lambda22f0981d_5ae5a0.h"

// The game's own allocation function, which takes the memory from the process allocator.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

namespace BSPlatform
{
    enum BNetResult : int;
}

// The object that asked for the content.
struct Obja6b3e0;

// The callable of the table at 0x19b36d8.
struct Lambdae0fe5a86
{
    // noexcept: the exception data of 0xa6c840 has a terminate state over the calls.
    void operator()(const BSPlatform::BNetResult&, std::uint64_t, const BSPlatform::BSContentId&) const noexcept;

    Obja6b3e0*    owner;    // 00
    Capture584b00 capture;  // 08
};
static_assert(offsetof(Lambdae0fe5a86, capture) == 0x08, "Lambdae0fe5a86::capture offset");

using Wrappera6c660 = std::_Func_impl_no_alloc<Lambdae0fe5a86, void, BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSContentId>;  // compared: 0xa6c660, its _Copy
static_assert(sizeof(Wrappera6c660) == 0x38, "Wrappera6c660 size");
