// Source exposure: mixed (the pinned image listing; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x147ab50 SocketJob147ab50::Function147ab50
// CI hash: 0x147ab50 ?Function147ab50@SocketJob147ab50@@QEAAXXZ
// Adapted bodies: the loop over the slots and the hand-over of the work, from Function14842d0 in unmapped/support/FreeFunction_14842d0.cpp (this project, CC0-1.0).
#include "SocketJob147ab50.h"

// Ends the socket once the job was stopped and nothing is left to do, hands the waiting work on, then runs the smaller jobs.
void SocketJob147ab50::Function147ab50()
{
    if (stopped) {
        Counter_14842d0* const counter = GetCounter();
        const std::int64_t     count = count38;
        if (counter->Count() + count == 0) {
            Function147bc10(this);
            if (!closed) {
                if (socket == kNoSocket147ab50) {
                    closed = true;
                }
                Close();
            }
            if (closed) {
                unk198 = error08;
                if (task.Get()) {
                    Push_12dd9e0(&queue, std::move(task));
                }
            }
        }
    }
    {
        LockGuard_12fc220 guard(&lockE0);
        PrepareOwner_1382d40(this);
    }
    Slot_12fc220* cur = FirstSlot();
    // The cast is needed because the merged function takes another view of the job.
    while (cur != GetSlotsEnd_12fc220(reinterpret_cast<Owner_12fc220*>(this))) {
        Item_12fc220* const item = cur->item;
        if (!item->IsReady()) {
            if (item->flag10 == 0) {
                item->Prepare();
                item->MarkFlag();
            }
            item->Activate();
        }
        item->IsReady();
        ++cur;
    }
    Finish();
}
