// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14972f0 BSScript::BoundScript::SimpleValue::FromObjectHandle
// Adapted bodies: none
#include "SimpleValue_14972f0.h"

#include <new>

// Replaces the value with the handle of an object, which becomes the union's member.
void BSScript::BoundScript::SimpleValue::FromObjectHandle(std::uint64_t a_handle)
{
    Clear();
    type = kObjectHandle;
    ::new (&objectHandle) std::uint64_t(a_handle);
}
