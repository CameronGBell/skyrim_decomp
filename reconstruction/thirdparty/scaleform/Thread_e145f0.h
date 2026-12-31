// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Thread: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because thirdparty/scaleform/Thread_e14480.h does not declare this function
// Functione145f0, unk00, counter34: GUESS(low); that this function belongs to the class is a guess from the member at 34
#pragma once

#include <cstddef>
#include <cstdint>

class Thread
{
public:
    bool Functione145f0() const;  // compared: 0xe145f0

    std::uint8_t unk00[0x34];  // 00
    // volatile: the merged Suspend at 0xe14ce0 adds to the counter atomically; this function reads it without a lock
    volatile std::int32_t counter34;  // 34
};
static_assert(offsetof(Thread, counter34) == 0x34, "Thread::counter34 offset");
