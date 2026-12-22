// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionfc2dc0, TaskFc2dc0, HelperFc2d40, Vfunc00, Vfunc08, Run10, unk08, state0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TaskFc2dc0
{
public:
    virtual void Vfunc00();
    virtual void Vfunc08();
    virtual void Run10();

    std::uint8_t unk08[0x04];  // 08
    std::uint32_t state0C;     // 0C
};
static_assert(offsetof(TaskFc2dc0, state0C) == 0x0C, "state0C offset");

void HelperFc2d40(void* a_mgr, TaskFc2dc0* a_task);  // external: 0xfc2d40

void Functionfc2dc0(void* a_mgr, TaskFc2dc0* a_task);  // compared: 0xfc2dc0
