// Source exposure: mixed (the pinned image listing; through included headers: CrashLogger PDB function names and boundaries, and sibling allocator code).
// Code origin: original reconstruction from the pinned image listing; allocator, shared object, lock guard, copy, and logging declarations reused from the included headers.
// SPDX-License-Identifier: CC0-1.0
// 0x13045f0 Function13045f0
// Adapted bodies: none
#include "FreeFunction_13045f0.h"

std::shared_ptr<Player_13045f0> Function13045f0(const char* a_uuid, std::uint32_t a_state, std::uint32_t a_unk148)
{
    if (!a_uuid || *a_uuid == 0) {
        constexpr int kLevel = 1;
        if (!LogFilter_13045f0(gLogChannel_20d5040, kLevel)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kLevel) {
                Obj12d7c70::Function12d7c70(kLevel, g_emptyUuidMsg_13045f0);
            }
            if (LogSinkEn_128c1a0(kLevel, gLogChannel_20d5040)) {
                Obj12d7cb0::Function12d7cb0(kLevel, g_emptyUuidMsg_13045f0);
            }
        }
        return std::shared_ptr<Player_13045f0>();
    }

    std::shared_ptr<Player_13045f0> player = std::allocate_shared<Player_13045f0>(HookAllocator1303660<Player_13045f0>());
    player->uuid.Assign(a_uuid);
    player->unk148 = a_unk148;
    player->state = a_state;

    LockGuard_12f9b10 guard(GetPlayerLock_13045f0());
    const std::uint64_t id = g_nextPlayerId_13045f0++;
    (*GetPlayerMap_13045f0())[id] = player;
    player->Start();
    return player;
}
