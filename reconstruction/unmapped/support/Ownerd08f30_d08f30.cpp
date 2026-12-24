// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xd08f30 Ownerd08f30::Functiond08f30
// Adapted bodies: none.
// CI hash: 0xd08f30 ?Functiond08f30@Ownerd08f30@@SAPEAPEAUResultd08f30@@PEAPEAUNoded08f30@@PEAPEAU2@0@Z
#include "Ownerd08f30_d08f30.h"

// Asks the callee for a result built from the first entry's block owner and the data and sizes of both entries, stores it through the out pointer with its count raised by one, and returns the out pointer.
Resultd08f30** Ownerd08f30::Functiond08f30(Noded08f30** a_first, Resultd08f30** a_out, Noded08f30** a_second)
{
    Noded08f30* first = *a_first;
    Noded08f30* second = *a_second;
    Resultd08f30* result = Calleed09ef0(first->BlockOwner(), first->unk00, first->unk18, second->unk00, second->unk18);
    *a_out = result;
    ++result->refCount;
    return a_out;
}