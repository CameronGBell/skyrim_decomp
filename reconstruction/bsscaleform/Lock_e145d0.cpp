// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe145d0 Scaleform::Lock::Functione145d0
// CI hash: 0xe145d0 ?Functione145d0@Lock@Scaleform@@QEBA_NXZ
// Adapted bodies: none.
#include "Lock_e145d0.h"

namespace Scaleform
{
// Says whether nobody holds the lock.
bool Lock::Functione145d0() const
{
    return lockCount == 0;
}
}
