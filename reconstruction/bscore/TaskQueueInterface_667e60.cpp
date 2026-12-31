// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger names,
// FO4 symbol names and F3 and F4 sibling resemblances through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, following the project packed-task layout.
// Adapted bodies: none in this file. Included headers disclose their own.
// 0x667e60 TaskQueueInterface::Function667e60
#include "TaskQueueInterface_667e60.h"
#include <intrin.h>

// BSPackedTask, kind, target, payload, remaining: STANDIN GUESS(low)
// Task kind 8 carries one retained target and one newly constructed payload.
struct BSPackedTask
{
    std::uint32_t kind;
    TaskReference* target;
    HitData* payload;
    std::uint64_t remaining[13];
};
static_assert(sizeof(BSPackedTask) == 0x80, "packed task size");

// TaskReference, unknown, refCount: STANDIN GUESS(low)
struct TaskReference
{
    std::uint8_t unknown[0x28];
    volatile long refCount;  // volatile: used by the interlocked retain
};

// Queue the hit with a separate copy of the hit data.
void TaskQueueInterface::Function667e60(TaskReference* a_target, const HitData& a_hit)
{
    BSPackedTask task;
    task.kind = 8;
    task.target = a_target;
    if (a_target) {
        // Retain the target while the queued task owns it.
        _InterlockedIncrement(&a_target->refCount);
    }
    task.payload = new HitData(a_hit);
    QueueIfActive(task);
}
