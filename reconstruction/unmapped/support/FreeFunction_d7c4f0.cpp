// Source exposure: mixed (the pinned image listing; declarations of the included bscore/BSCriticalSection_5eec80.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd7c4f0 LoadTaskData_d7c4f0::~LoadTaskData_d7c4f0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_d7c4f0.h"

// Releases the entry arrays, sub-object, and heap buffer under the optional lock before member and base destruction.
LoadTaskData_d7c4f0::~LoadTaskData_d7c4f0()
{
    struct ScopedLock
    {
        LoadTaskData_d7c4f0* owner;
        explicit ScopedLock(LoadTaskData_d7c4f0* a_owner) : owner(nullptr)
        {
            if (a_owner->stateD4 < 2) {
                owner = a_owner;
                EnterCriticalSection(&owner->lock138.cs);
            }
        }
        ~ScopedLock()
        {
            if (owner) {
                LeaveCriticalSection(&owner->lock138.cs);
            }
        }
    };

    ScopedLock guard(this);

    for (std::uint32_t i = 0; i < arr1A0.size; ++i) {
        ClearEntry_d7c4f0(&arr1A0.data[i]);
    }

    for (std::uint32_t i = 0; i < arr1B8.size; ++i) {
        ClearEntry_d7c4f0(&arr1B8.data[i]);
    }

    if (ptr30) {
        delete ptr30;
    }

    if (bufC8) {
        g_globalHeap_d7c4f0->Free(bufC8);
        bufC8 = nullptr;
    }
}
