// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xd6b060 Ownerd6b060::Functiond6b060
// Adapted bodies: none.
// CI hash: 0xd6b060 ?Functiond6b060@Ownerd6b060@@QEAAXXZ
#include "Ownerd6b060_d6b060.h"

// Cleans up the elements from the last to the first, then hands the block to the memory manager to release.
void Ownerd6b060::Functiond6b060()
{
    Elementd6b060* element = data + size - 1;
    for (std::uint64_t remaining = size; remaining != 0; --remaining) {
        element->Cleanupd6b140();
        --element;
    }
    g_allocatord6b060->Free(data);
}