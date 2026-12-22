// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xdb4190 Ownerdb4190::Functiondb4190
// CI hash: 0xdb4190 ?Functiondb4190@Ownerdb4190@@QEAAXPEAUParamdb4190@@@Z
// Adapted bodies: none.
#include "Ownerdb4190_db4190.h"

// guess: looks up a value for the parameter's handle and passes the handle slot and the value on to the sink.
void Ownerdb4190::Functiondb4190(Paramdb4190* a_param)
{
    constexpr std::uint32_t kKind = 3;
    void* value = Calleed27de0(a_param->handle, kKind);
    Slot0D(&a_param->handle, value);
}
