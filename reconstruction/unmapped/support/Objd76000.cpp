// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd76000 Objd76000::Functiond76000
// CI hash: 0xd76000 ?Functiond76000@Objd76000@@QEBAHXZ
// Adapted bodies: none
#include "Objd76000.h"

// Says how many times the object can still be taken.
std::int32_t Objd76000::Functiond76000() const
{
    return limit - taken.load(std::memory_order_relaxed);
}
