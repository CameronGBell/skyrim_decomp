// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfc4e70 BSTaskManager::PopTask
// Adapted bodies: none
#include "BSTaskManager_fc4e70.h"

// Looks up a queued task by key under the manager lock and returns it via output pointer.
bool BSTaskManager::PopTask(void* a_key, TaskSmartPtr* a_outTask)
{
    TaskSpinLockGuard guard(&lock34);

    TaskBucket* bucket = GetBucket();
    const std::uint32_t hash = bucket->hasher00->vtable00->hashKey40(bucket->hasher00, a_key);
    bool found = bucket->FindNode(hash, a_key);
    if (found) {
        TaskNode* node = reinterpret_cast<TaskNode*>(bucket->current28 & ~std::uintptr_t(1));
        a_outTask->Assign(node->task08);
        // Memory fence before checking marked node flag
        _mm_mfence();
        TaskNode* checked = reinterpret_cast<TaskNode*>(bucket->current28 & ~std::uintptr_t(1));
        if ((checked->next10.load(std::memory_order_relaxed) & std::uintptr_t(1)) != 0u) {
            found = false;
        }
    }

    *bucket->slot08 = nullptr;
    *bucket->slot10 = nullptr;
    *bucket->slot18 = nullptr;

    return found;
}
