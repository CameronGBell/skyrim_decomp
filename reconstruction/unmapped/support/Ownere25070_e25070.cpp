// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd6b060 (unmapped/support/Ownerd6b060_d6b060): source copied, names replaced by placeholders, and the names it refers to set to this function's own (Cleanupe03a50).
// 0xe25070 Ownere25070::Functione25070
// Adapted bodies: none.
// CI hash: 0xe25070 ?Functione25070@Ownere25070@@QEAAXXZ
#include "Ownere25070_e25070.h"

// Cleans up the elements from the last to the first, then hands the block to the memory manager to release.
void Ownere25070::Functione25070()
{
    Elemente25070* element = data + size - 1;
    for (std::uint64_t remaining = size; remaining != 0; --remaining) {
        element->Cleanupe03a50();
        --element;
    }
    g_allocatore25070->Free(data);
}