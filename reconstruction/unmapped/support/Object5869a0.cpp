// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5891d0 Function5891d0
// CI hash: 0x5891d0 ?Function5891d0@@YAEPEAX@Z
// 0xa6dba0 Functiona6dba0
// CI hash: 0xa6dba0 ?Functiona6dba0@@YAEPEAX@Z
// Adapted bodies: none.
#include "Object5869a0.h"

// Returns the byte at 8C, or zero without an object.
std::uint8_t Function5891d0(void* a_object)
{
    if (const Object5869a0* found = Function5869a0(a_object)) {
        return found->unk8C;
    }
    return 0;
}

// Returns the byte at 78, or zero without an object.
std::uint8_t Functiona6dba0(void* a_object)
{
    if (const Objecta70080* found = Functiona70080(a_object)) {
        return found->unk78;
    }
    return 0;
}
