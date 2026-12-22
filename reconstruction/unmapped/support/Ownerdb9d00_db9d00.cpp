// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xdb4190 (unmapped/support/Ownerdb4190_db4190): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xdb9d00 Ownerdb9d00::Functiondb9d00
// CI hash: 0xdb9d00 ?Functiondb9d00@Ownerdb9d00@@QEAAXPEAUParamdb9d00@@@Z
// Adapted bodies: none.
#include "Ownerdb9d00_db9d00.h"

// guess: looks up a value for the parameter's handle and passes the handle slot and the value on to the sink.
void Ownerdb9d00::Functiondb9d00(Paramdb9d00* a_param)
{
    constexpr std::uint32_t kKind = 0x13;
    void* value = Calleed27de0(a_param->handle, kKind);
    Slot0D(&a_param->handle, value);
}
