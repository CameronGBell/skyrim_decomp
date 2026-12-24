// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: twin of 0x130a390 (unmapped/support/Object130a390): source copied, the class name replaced; its tables, slots, members and size are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Object13b5520::~Object13b5520 from reconstruction/unmapped/support/Object130a390.cpp
// Object13b5520, callback, unk158, unk160, unk164, unk168: GUESS(low) STANDIN
// BufferedComposite130a390, Node130a390, Detach: GUESS(low) STANDIN; declared in the included header
// bnet::BaseCallback: EXE_RTTI; declared in the included header
// bnet::UnlinkAccountFlow: CRASHLOGGER_PDB(59818@2026.10.24); its name for the class, from its name for 0x13b5ad0
#pragma once

#include "Object130a390.h"

// Tables: 0x1b055b0, 0x1b05600 and 0x1b05610. This is the class that CrashLogger calls bnet::UnlinkAccountFlow. The
// merged UnlinkAccountFlow_13b5ad0.h declares it by that name for the progress function alone: it has no destructor, its
// bases keep their members in filler, and the progress function is in slot 0 of the second base, not slot 1. The merged
// Obj13b5890 is a view from slot 6, with the callback as its only member and no table.
class Object13b5520 : public BufferedComposite130a390, public Node130a390
{
public:
    ~Object13b5520() override;     // compared: 0x13b5520
    void Slot03() override;        // 03, 0x13b58c0
    bool Slot06() override;        // 06, 0x13b5890
    void AsyncSlot00() override;   // 0x13b57b0, for the base at 0x120
    float AsyncSlot01() override;  // 0x13b5ad0, for the base at 0x120: returns unk164

    bnet::UniquePtr<bnet::BaseCallback> callback;  // 148
    void* unk158;  // 158, the queue the callback goes to when the work is done; without one it runs at once; not owned
    // volatile: the constructor at 0x13b5100 raises it atomically for each request, and each reply lowers it so.
    volatile std::int32_t unk160;  // 160, the requests still open; the update waits until there are none
    float unk164;                  // 164, the progress; each reply adds one divided by unk168
    std::int32_t unk168;           // 168, the number of requests
};
static_assert(offsetof(Object13b5520, callback) == 0x148, "Object13b5520::callback offset");
static_assert(offsetof(Object13b5520, unk158) == 0x158, "Object13b5520::unk158 offset");
static_assert(offsetof(Object13b5520, unk160) == 0x160, "Object13b5520::unk160 offset");
static_assert(sizeof(Object13b5520) == 0x170, "Object13b5520 size");
