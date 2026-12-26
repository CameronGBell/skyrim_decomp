// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1466070 Function1466070
// Adapted bodies: none
#include "FreeFunction_1466070.h"

#include <utility>

// Advances the front queued task if present, runs Slot07, and enqueues callback168 when complete.
void Function1466070(Obj_1466070* a_self)
{
    Forward_1382d40(a_self);

    if (a_self->children20.Begin() != a_self->children20.End()) {
        Task_1466070* const task = a_self->children20.Front().task00;
        if (!task->Slot06()) {
            if (!task->started10) {
                task->Slot02();
                task->started10 = true;
            }
            task->Slot03();
        }
        // NOTE: original quirk: re-queries Slot06 and discards the result.
        task->Slot06();

        if (task->error08 != 0) {
            a_self->Slot05(task->error08);
        }
    }

    a_self->Slot07();

    if (a_self->flag148 && a_self->callback168.data != nullptr) {
        a_self->error140 = a_self->error08;
        Add_12dd9e0(&a_self->queue178, std::move(a_self->callback168));
    }
}
