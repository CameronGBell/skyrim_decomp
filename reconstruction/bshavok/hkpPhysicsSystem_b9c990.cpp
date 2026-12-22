// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB layouts; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb9c990 hkpPhysicsSystemWithContacts::GetVtable
// CI hash: 0xb9c990 ?GetVtable@hkpPhysicsSystemWithContacts@@SAPEBXXZ
// Adapted bodies: none.
#include "hkpPhysicsSystem_b9c990.h"

// The vtable of a physics system built in place on the stack; nothing is destroyed afterwards.
const void* hkpPhysicsSystemWithContacts::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkpPhysicsSystemWithContacts)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkpPhysicsSystemWithContacts(flag));
}
