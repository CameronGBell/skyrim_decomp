// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xdb4190 (unmapped/support/Ownerdb4190_db4190): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xdc6440 Ownerdc6440::Functiondc6440
// CI hash: 0xdc6440 ?Functiondc6440@Ownerdc6440@@QEAAXPEAUParamdc6440@@@Z
// Adapted bodies: none.
#include "Ownerdc6440_dc6440.h"

// guess: looks up a value for the parameter's handle and passes the handle slot and the value on to the sink.
void Ownerdc6440::Functiondc6440(Paramdc6440* a_param)
{
    constexpr std::uint32_t kKind = 0x15;
    void* value = Calleed27de0(a_param->handle, kKind);
    Slot0D(&a_param->handle, value);
}
