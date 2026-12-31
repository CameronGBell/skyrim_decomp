// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lock, Functione145d0, unk00, lockCount: GUESS(low) STANDIN; the lock object behind Scaleform::Mutex, named as in bsscaleform/Mutex_e145c0.h, which does not declare this function
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform
{
class Lock
{
public:
    bool Functione145d0() const;  // compared: 0xe145d0

    std::uint8_t unk00[0xC];  // 00
    // volatile: other threads change the count while they hold the mutex (0xe14600, 0xe14630); this function reads it without holding it
    volatile std::uint32_t lockCount;  // 0C
};
static_assert(offsetof(Lock, lockCount) == 0xC, "Lock::lockCount offset");
}
