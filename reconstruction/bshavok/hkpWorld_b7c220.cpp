// Source exposure: mixed (the pinned image listing and its run-time type information; through TimerCommand_b03500.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7c220 hkpWorld::CheckMemoryWatchDog
// CI hash: 0xb7c220 ?CheckMemoryWatchDog@hkpWorld@@QEAAXXZ
// Adapted bodies: none
#include "hkpWorld_b7c220.h"

// When the wanted amount of memory is not there, the watch dog has to free some of it.
void hkpWorld::CheckMemoryWatchDog()
{
    if (GetMemoryWatchDog()) {
        const std::int32_t amount = GetMemoryWatchDog()->GetAmountOfFreeMemoryRequested();
        if (!hkMemorySystem::GetInstance().CanAllocateTotal(amount)) {
            AddTimerCommand(g_watchDogTimerName);
            GetMemoryWatchDog()->FreeMemory(this);
            AddTimerCommand(g_timerEnd);
        }
        if (g_isMemoryChecked) {
            Functionc1eca0(0);
        }
    }
}
