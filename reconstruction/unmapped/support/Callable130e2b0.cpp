// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x130e150 (unmapped/support/Callable130e150.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x130e2b0 Callable130e2b0::CopyTo
// CI hash: 0x130e2b0 ?CopyTo@Callable130e2b0@@QEBA?AV?$Holder130ef10@VBase130ef10@@@@PEAX_K@Z
// Adapted bodies: the compared body, the same as that of its twin 0x130e150 (unmapped/support/Callable130e150.cpp)
#include "Callable130e2b0.h"

// Copies the callback and stores the copy for the caller, who receives it as a holder of its base.
Holder130ef10<Base130ef10> Callable130e2b0::CopyTo(void* a_buffer, std::size_t a_size) const
{
    return MakeItem_130bdb0(Handler130e2b0(functor), a_buffer, a_size);
}
