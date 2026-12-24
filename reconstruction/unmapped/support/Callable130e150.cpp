// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x130e150 Callable130e150::CopyTo
// CI hash: 0x130e150 ?CopyTo@Callable130e150@@QEBA?AV?$Holder130ef10@VBase130ef10@@@@PEAX_K@Z
// Adapted bodies: none
#include "Callable130e150.h"

// Copies the callback and stores the copy for the caller, who receives it as a holder of its base.
Holder130ef10<Base130ef10> Callable130e150::CopyTo(void* a_buffer, std::size_t a_size) const
{
    return MakeItem_130b9e0(Handler130e150(functor), a_buffer, a_size);
}
