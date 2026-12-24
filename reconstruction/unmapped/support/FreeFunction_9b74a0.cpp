// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9b74a0 Function9b74a0
// Adapted bodies: none.
#include "FreeFunction_9b74a0.h"

// Construct a linked node with a retained copy of the payload.
void Function9b74a0(Node_9b74a0* storage, Node_9b74a0* next, const unsigned* key,
                    const Payload_9b74a0* payload)
{
    new (storage) Node_9b74a0{*key, *payload, next};
}
