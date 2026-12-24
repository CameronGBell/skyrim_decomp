// Source exposure: mixed (type names in the pinned image; the pinned image listing; through Object130a390.h, CrashLogger PDB names).
// Code origin: twin of 0x130a390 (unmapped/support/Object130a390): source copied, the class name replaced; its tables, slots, members and size are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Object130cb40::~Object130cb40 from reconstruction/unmapped/support/Object130a390.cpp
// Object130cb40, callback, unk158, unk160, unk164, unk168: GUESS(low) STANDIN
// BufferedComposite130a390, Node130a390, Detach: GUESS(low) STANDIN; declared in the included header
// bnet::BaseCallback: EXE_RTTI; declared in the included header
#pragma once

#include "Object130a390.h"

// Tables: 0x1ae90f0, 0x1ae9140 and 0x1ae9150. The merged Obj130e3f0 is a view of the same class from slot 6, with the
// callback as its only member and no table.
class Object130cb40 : public BufferedComposite130a390, public Node130a390
{
public:
    ~Object130cb40() override;     // compared: 0x130cb40
    void Slot03() override;        // 03, 0x130e420
    bool Slot06() override;        // 06, 0x130e3f0
    void AsyncSlot00() override;   // 0x130ddd0, for the base at 0x120
    float AsyncSlot01() override;  // 0x130e650, for the base at 0x120: returns unk160

    bnet::UniquePtr<bnet::BaseCallback> callback;  // 148
    void* unk158;  // 158, the queue the callback goes to when the work is done; without one it runs at once; not owned
    float unk160;  // 160, the progress; unk164 is added to it for each request that ends
    float unk164;  // 164, one divided by the number of requests
    // volatile: the function at 0x130f150 sets it with an atomic exchange, and each reply lowers it atomically.
    volatile std::int32_t unk168;  // 168, the requests still open; the update waits until there are none
};
static_assert(offsetof(Object130cb40, callback) == 0x148, "Object130cb40::callback offset");
static_assert(offsetof(Object130cb40, unk158) == 0x158, "Object130cb40::unk158 offset");
static_assert(offsetof(Object130cb40, unk160) == 0x160, "Object130cb40::unk160 offset");
static_assert(sizeof(Object130cb40) == 0x170, "Object130cb40 size");
