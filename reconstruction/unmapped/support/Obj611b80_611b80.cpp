// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original destructor and completion method from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x611b80 Obj611b80::~Obj611b80
// 0x611fc0 Obj611b80::Function611fc0
// CI hash: 0x611b80 ??1Obj611b80@@QEAA@XZ
// CI hash: 0x611fc0 ?Function611fc0@Obj611b80@@QEAAXI_N@Z
// Adapted bodies: none
#include "Obj611b80_611b80.h"

// Drops the pending callback before the members and the base clean up.
Obj611b80::~Obj611b80()
{
    unk08 = nullptr;
}

// Records the first success, reports the result to the callback and then drops it.
void Obj611b80::Function611fc0(std::uint32_t a_result, bool a_flag)
{
    if (!unk48) {
        unk48 = a_flag;
    }
    unk08(a_result, a_flag);
    unk08 = nullptr;
}
