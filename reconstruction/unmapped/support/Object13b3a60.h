// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of 0x130a390 (unmapped/support/Object130a390) in the same batch: source copied with the class name replaced; callees, tables, members and the size checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this header; the destructor in the .cpp is adapted from reconstruction/unmapped/support/Object130a390.cpp
// Object13b3a60, callback, unk158, unk160, unk164: GUESS(low) STANDIN
// BufferedComposite130a390, Node130a390, Detach: GUESS(low) STANDIN; declared in the included header
// bnet::BaseCallback: EXE_RTTI; declared in the included header
// Function13b41e0, Host13b41e0, val40: declared and labelled in the included header FreeFunction_13b41e0.h
#pragma once

#include <cstddef>

#include "../wrappers/FreeFunction_13b41e0.h"
#include "Object130a390.h"

// Tables: 0x1b05260, 0x1b052b0 and 0x1b052c0. The merged Obj13b3fb0 is a view of the same class from slot 6, with the
// callback as its only member and no table. The merged GuardedDestroyCallbacks.h calls this destructor by the name
// CleanupTarget13b3a60 on a plain pointer.
// Slot 01 for the base at 0x120, the progress, is the merged Function13b41e0. It is a free function there, which cannot
// stand in a virtual slot, and is not declared a second time as an override: in this view the slot stays pure. Its
// Host13b41e0 is this object from the base at 0x120 on, so the value it reads is unk160.
class Object13b3a60 : public BufferedComposite130a390, public Node130a390
{
public:
    ~Object13b3a60() override;     // compared: 0x13b3a60
    void Slot03() override;        // 03, 0x13b3fe0
    void Slot04() override;        // 04, 0x13b3fa0
    bool Slot06() override;        // 06, 0x13b3fb0
    void AsyncSlot00() override;  // 0x13b3ed0, for the base at 0x120

    bnet::UniquePtr<bnet::BaseCallback> callback;  // 148
    void* unk158;  // 158, the queue the callback goes to when the work is done; without one it runs at once; not owned
    float unk160;  // 160, the progress
    float unk164;  // 164
};
static_assert(offsetof(Object13b3a60, callback) == 0x148, "Object13b3a60::callback offset");
static_assert(offsetof(Object13b3a60, unk158) == 0x158, "Object13b3a60::unk158 offset");
static_assert(offsetof(Object13b3a60, unk160) == 0x160, "Object13b3a60::unk160 offset");
static_assert(offsetof(Object13b3a60, unk160) == 0x120 + offsetof(Host13b41e0, val40), "unk160 is the value Function13b41e0 reads");
static_assert(sizeof(Object13b3a60) == 0x168, "Object13b3a60 size");
