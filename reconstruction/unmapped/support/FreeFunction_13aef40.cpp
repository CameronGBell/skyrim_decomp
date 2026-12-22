// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13aef40 Function13aef40
// Adapted bodies: none.
#include "FreeFunction_13aef40.h"

// Allocate storage and transfer a retained copy of the shared value to the initializer.
void* Function13aef40(const Shared_13aef40* source, void* argument)
{
    void* storage = allocate_13aef40(0x23048);
    return initialize_13aef40(storage, *source, argument);
}
