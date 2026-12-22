// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xae67e0 hkbModifier::GetVtable
// CI hash: 0xae67e0 ?GetVtable@hkbModifier@@SAPEBXXZ
// 0xae6c30 hkbReferencePoseGenerator::GetVtable
// CI hash: 0xae6c30 ?GetVtable@hkbReferencePoseGenerator@@SAPEBXXZ
// Adapted bodies: none.
#include "hkbModifier_ae67e0.h"

// The vtable of a modifier built in place on the stack; nothing is destroyed afterwards.
const void* hkbModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbModifier(flag));
}

// The vtable of a reference pose generator built in place on the stack.
const void* hkbReferencePoseGenerator::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbReferencePoseGenerator)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbReferencePoseGenerator(flag));
}
