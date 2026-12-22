// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe14630 Functione14630
// Adapted bodies: none
// Functione14630, MutexState_e14630, handle_00, depth_0c, g_waitForSingleObject_17c8428: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct MutexState_e14630
{
    void* handle_00;
    std::uint32_t unk_08;
    volatile std::int32_t depth_0c; // volatile: thread-shared mutex recursion count updated under lock
};

extern std::uint32_t (*g_waitForSingleObject_17c8428)(void*, std::uint32_t);

void Functione14630(MutexState_e14630* a_mutex);
