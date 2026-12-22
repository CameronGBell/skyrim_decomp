// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xdb4190 (unmapped/support/Ownerdb4190_db4190): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xdb4ca0 Ownerdb4ca0::Functiondb4ca0
// CI hash: 0xdb4ca0 ?Functiondb4ca0@Ownerdb4ca0@@QEAAXPEAUParamdb4ca0@@@Z
// Adapted bodies: none.
#include "Ownerdb4ca0_db4ca0.h"

// guess: looks up a value for the parameter's handle and passes the handle slot and the value on to the sink.
void Ownerdb4ca0::Functiondb4ca0(Paramdb4ca0* a_param)
{
    constexpr std::uint32_t kKind = 4;
    void* value = Calleed27de0(a_param->handle, kKind);
    Slot0D(&a_param->handle, value);
}
