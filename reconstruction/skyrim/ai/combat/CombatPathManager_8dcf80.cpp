// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling symbol map: the 2013 linker map; sibling names and sources through the included and merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through BSPathingLocation.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8dcf80 CombatPathManager::UpdatePending
// CI hash: 0x8dcf80 ?UpdatePending@CombatPathManager@@QEAAIPEBVCombatPath@@@Z
// Adapted bodies: none
#include "CombatPathManager_8dcf80.h"

// What the caller learns about a path. guess: the meanings follow from what happens here.
constexpr std::uint32_t kPathFound = 4;
constexpr std::uint32_t kPathFailed = 5;
constexpr std::uint32_t kPathPending = 6;

// Takes over the news about a path that is being built, keeps the result and tells how far the path is.
std::uint32_t CombatPathManager::UpdatePending(const CombatPath* a_path)
{
    std::uint32_t status = kPathFailed;
    QueuedPathData data;
    if (GetQueuedPath(reinterpret_cast<std::uint64_t>(a_path), data)) {
        if (data.solution) {
            status = kPathFound;
        } else if (data.queue) {
            status = kPathPending;
            BSActorPathingMessage message;
            if (data.queue->TryPop(message)) {
                data.queue = BSTSmartPointer<BSActorPathingMessageQueue>();
                if (message.type == 0) {
                    data.solution = message.path;
                    status = kPathFound;
                } else {
                    status = kPathFailed;
                }
                SetQueuedPath(reinterpret_cast<std::uint64_t>(a_path), data);
            }
        }
    }
    return status;
}
