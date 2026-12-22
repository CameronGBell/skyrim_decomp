// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe14d20 Functione14d20
// Adapted bodies: none
// Functione14d20, MutexState_e14d20, MutexHolder_e14d20, handle_00, depth_0c, mutex_08, g_waitForSingleObject_17c8428: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct MutexState_e14d20
{
    void* handle_00;
    std::uint32_t unk_08;
    volatile std::int32_t depth_0c; // volatile: thread-shared mutex recursion count updated under lock
};

struct MutexHolder_e14d20
{
    std::uint8_t unk_00[0x8];
    MutexState_e14d20* mutex_08;
};

extern std::uint32_t (*g_waitForSingleObject_17c8428)(void*, std::uint32_t);

bool Functione14d20(MutexHolder_e14d20* a_holder);
