// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CompositeJob1431d60, GetItem, Lock1431d60, progress, scale, lock, task, first, second, a_owner, a_first, a_second, a_scale: GUESS(low) STANDIN; inferred from the operations and layout
// Composite_130c810, Node_130c810, Lock13821d0, SharedTask_1303c30, TaskArgA_1303c30, TaskArgB_1303c30: declared and labelled in the included headers.
#pragma once

#include "CompositeJob_130c810.h"
#include "FreeFunction_13821d0.h"
#include "SharedTask_1303c30.h"

struct TaskArgA_1303c30
{
    std::shared_ptr<TaskArgB_1303c30> GetItem();  // callee at 0x13048b0
};

struct Lock1431d60 : Lock13821d0
{
    Lock1431d60();  // callee at 0x13821d0
};

class CompositeJob1431d60 : public Composite_130c810, public Node_130c810
{
public:
    CompositeJob1431d60(std::shared_ptr<TaskArgA_1303c30> a_owner, void* a_first, void* a_second, float a_scale);

    float progress;
    float scale;
    Lock1431d60 lock;
    SharedTask_1303c30 task;
    void* first;
    void* second;
};
static_assert(offsetof(CompositeJob1431d60, progress) == 0x148, "progress offset");
static_assert(offsetof(CompositeJob1431d60, task) == 0x158, "task offset");
static_assert(offsetof(CompositeJob1431d60, first) == 0x180, "first pointer offset");
