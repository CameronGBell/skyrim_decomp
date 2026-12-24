// Source exposure: mixed (the pinned image listing; bshavok/hkArray.h, which draws on community declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xa9f060 Ownera9f060::Ownera9f060
// CI hash: 0xa9f060 ??0Ownera9f060@@QEAA@PEAX00H@Z
// Adapted bodies: none.
#include "Ownera9f060_a9f060.h"

// Keeps the third argument, starts four empty arrays that do not own their storage, wraps the given storage and count in a temporary array of the same kind, and passes it with the two other arguments to the follow-up call.
Ownera9f060::Ownera9f060(void* a_second, void* a_third, void* a_storage, std::int32_t a_count) :
    unk00(a_third)
{
    UnownedArraya9f060 view(a_storage, a_count);
    Functionaa04d0(a_second, a_third, &view);
}
