// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the matched unit 0xc5fd70 (unmapped/support/Ownerc5fd70_c5fd70), checked against the pinned image listing.
// 0xc5fc30 Ownerc5fc30::Forward
// Adapted bodies: Ownerc5fc30::Forward, from repository unit 0xc5fd70
// CI hash: 0xc5fc30 ?Forward@Ownerc5fc30@@UEAAX_K0@Z
#include "Ownerc5fc30_c5fc30.h"

// Finds the slot of the key in the store and passes the owner's own value and the argument to the object found there.
void Ownerc5fc30::Forward(std::uint64_t a_key, std::uint64_t a_arg)
{
    std::int32_t index = Lookup(store, a_key);
    store->slots[index].obj->Dispatch(value, a_arg);
}