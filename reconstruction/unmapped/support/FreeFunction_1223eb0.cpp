// Source exposure: mixed (the pinned image listing; types from the included merged unit).
// Code origin: original reconstruction from the pinned image listing, following reconstruction/unmapped/support/MovementHandlerArbiter_1223b80.cpp; the payload is read from the argument itself.
// SPDX-License-Identifier: CC0-1.0
// 0x1223eb0 NotifyHandlers_1223eb0
// CI hash: 0x1223eb0 ?NotifyHandlers_1223eb0@@YAXPEAVMovementHandlerArbiter@@PEBUPayload_1223b80@@@Z
// Adapted bodies: NotifyHandlers_1223eb0 follows MovementHandlerArbiter::Func9_14110EC40 (unmapped/support/MovementHandlerArbiter_1223b80.cpp)
#include "FreeFunction_1223eb0.h"

// Copies a 16-byte payload to the stack and notifies each handler entry with a reference wrapper.
void NotifyHandlers_1223eb0(MovementHandlerArbiter* a_this, const Payload_1223b80* a_payload)
{
    Payload_1223b80 copy = *a_payload;
    PayloadRef_1223b80 ref{ &copy };
    for (std::uint32_t i = 0; i < a_this->count; ++i)
    {
        a_this->items[i]->Notify(&ref);
    }
}
