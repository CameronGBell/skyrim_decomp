// Source exposure: mixed (executable RTTI; the pinned image listing; through MemoryManager.h, community headers).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of a standard template, types as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// std::_Ref_count_resource::_Destroy: EXE_RTTI; the toolchain's own <memory>, slot 0 of the class's table
// FreeToGameHeap: GUESS(low)
// Lambdadc2c6e28: EXE_RTTI STANDIN; a lambda, named after the first 8 characters of its RTTI name hash
#pragma once

#include <memory>

#include "../../bscore/MemoryManager.h"

// Returns a block to the game heap.
// noexcept: the image's exception data for 0x12ebd30 and 0x12ec760 has a terminate state covering this call.
inline void FreeToGameHeap(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// The deleter in the std::_Ref_count_resource table at 0x1ae3fd0: a lambda without captures that returns
// a byte buffer to the game heap.
struct Lambdadc2c6e28
{
    void operator()(unsigned char* a_buffer) const  // 0x12ebd30, not compared here
    {
        FreeToGameHeap(a_buffer);
    }
};
