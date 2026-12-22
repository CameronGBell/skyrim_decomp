// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xdb4190 (unmapped/support/Ownerdb4190_db4190): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xdc7230 Ownerdc7230::Functiondc7230
// CI hash: 0xdc7230 ?Functiondc7230@Ownerdc7230@@QEAAXPEAUParamdc7230@@@Z
// Adapted bodies: none.
#include "Ownerdc7230_dc7230.h"

// guess: looks up a value for the parameter's handle and passes the handle slot and the value on to the sink.
void Ownerdc7230::Functiondc7230(Paramdc7230* a_param)
{
    constexpr std::uint32_t kKind = 0x9b;
    void* value = Calleed27de0(a_param->handle, kKind);
    Slot0D(&a_param->handle, value);
}
