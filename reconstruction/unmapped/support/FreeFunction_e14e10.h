// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe14e10 Functione14e10
// Adapted bodies: none
// Functione14e10, MutexState_e14e10, handle_00, depth_0c, g_waitForSingleObject_17c8428: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct MutexState_e14e10
{
    void* handle_00;
    std::uint32_t unk_08;
    volatile std::int32_t depth_0c; // volatile: thread-shared mutex recursion count updated under lock
};

extern std::uint32_t (*g_waitForSingleObject_17c8428)(void*, std::uint32_t);

bool Functione14e10(MutexState_e14e10* a_mutex);
