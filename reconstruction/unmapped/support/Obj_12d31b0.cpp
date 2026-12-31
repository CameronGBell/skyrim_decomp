// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1284260 (unmapped/support/Obj1284260) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12d31b0 Obj_12d31b0::Invoke
// 0x14222c0 Obj_14222c0::Invoke
// CI hash: 0x12d31b0 ?Invoke@Obj_12d31b0@@UEAAX$$QEAVPayload_12d31b0@@@Z
// CI hash: 0x14222c0 ?Invoke@Obj_14222c0@@UEAAX$$QEAVPayload_14222c0@@@Z
// Adapted bodies: the compared bodies are adapted from the merged twin 0x1284260 (unmapped/support/Obj1284260).
#include "Obj_12d31b0.h"

// Each calls its stored callable with the value, moved into the parameter of the callable.
void Obj_12d31b0::Invoke(Payload_12d31b0&& a_value)
{
    target(std::move(a_value));
}

// Calls its stored callable with the moved value.
void Obj_14222c0::Invoke(Payload_14222c0&& a_value)
{
    target(std::move(a_value));
}
