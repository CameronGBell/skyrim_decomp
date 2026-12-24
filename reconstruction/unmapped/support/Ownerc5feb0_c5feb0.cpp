// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc5fc30 (unmapped/support/Ownerc5fc30_c5fc30): source copied, names replaced by placeholders, and the values that differ set to this function's; parts it does not use are left out.
// 0xc5feb0 Ownerc5feb0::Forward
// Adapted bodies: Ownerc5feb0::Forward, from repository unit 0xc5fd70
// CI hash: 0xc5feb0 ?Forward@Ownerc5feb0@@UEAAX_K0@Z
#include "Ownerc5feb0_c5feb0.h"

// Finds the slot of the key in the store and passes the owner's own value and the argument to the object found there.
void Ownerc5feb0::Forward(std::uint64_t a_key, std::uint64_t a_arg)
{
    std::int32_t index = Lookup(store, a_key);
    store->slots[index].obj->Dispatch(value, a_arg);
}