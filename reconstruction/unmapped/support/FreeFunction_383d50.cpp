// Source exposure: binary-analysis (pinned image listing and the merged declarations cited below).
// Code origin: adapted from reconstruction/unmapped/support/FreeFunction_383d10.cpp and its header, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x383d50 Function383d50
// CI hash: 0x383d50 ?Function383d50@@YAXPEAUWrapper_383d50@@@Z
// Adapted bodies: Function383d50 follows Function383d10 from reconstruction/unmapped/support/FreeFunction_383d10.cpp.
#include "FreeFunction_383d50.h"

// Releases the reference before destroying the embedded polymorphic member.
void Function383d50(Wrapper_383d50* a_self)
{
    a_self->~Wrapper_383d50();
}
