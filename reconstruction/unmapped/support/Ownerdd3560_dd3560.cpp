// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xdb4190 (unmapped/support/Ownerdb4190_db4190): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xdd3560 Ownerdd3560::Functiondd3560
// CI hash: 0xdd3560 ?Functiondd3560@Ownerdd3560@@QEAAXPEAUParamdd3560@@@Z
// Adapted bodies: none.
#include "Ownerdd3560_dd3560.h"

// guess: looks up a value for the parameter's handle and passes the handle slot and the value on to the sink.
void Ownerdd3560::Functiondd3560(Paramdd3560* a_param)
{
    constexpr std::uint32_t kKind = 0x16;
    void* value = Calleed27de0(a_param->handle, kKind);
    Slot0D(&a_param->handle, value);
}
