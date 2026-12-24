// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13bda0 Function_13bda0
// CI hash: 0x13bda0 ?Function_13bda0@@YAXPEAXPEAURecord13bda0@@AEAU1@@Z
// Adapted bodies: none
#include "FreeFunction_13bda0.h"

// Move-constructs the source record into the destination storage.
void Function_13bda0(void* a_allocator, Record13bda0* a_destination, Record13bda0& a_source)
{
    new (a_destination) Record13bda0(std::move(a_source));
}
