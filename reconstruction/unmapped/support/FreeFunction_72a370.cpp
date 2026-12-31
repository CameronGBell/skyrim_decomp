// Source exposure: mixed (community declarations; sibling game-code pattern through bscore/BSTArrayFindAppend_645480.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array append follows bscore/BSTArrayFindAppend_645480.h (fo4-private@1b765c70, author-permission).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (adapted: CommandedArray_72a370::Add; author-permission)
// 0x72a370 Function72a370
// Adapted bodies: CommandedArray_72a370::Add follows bscore/BSTArrayFindAppend_645480.h (fo4-private@1b765c70 src/BSCore/BSTArray.h:332, author-permission).
#include "FreeFunction_72a370.h"

namespace
{
    // Rounds a non-negative float value to the nearest integer.
    inline float RoundFloat_72a370(float a_val)
    {
        const std::int32_t truncVal = static_cast<std::int32_t>(a_val);
        return static_cast<float>(truncVal + ((a_val - static_cast<float>(truncVal)) >= 0.5f ? 1 : 0));
    }

    // Scans commanded actors for a duplicate entry while tracking the oldest active entry.
    inline bool FindOldestOrDuplicate_72a370(
        AIProcess_72a370*                 a_process,
        const CommandedActorData_72a370&  a_data,
        CommandedActorData_72a370*&       a_oldestOut)
    {
        a_oldestOut = nullptr;
        MiddleHighData_72a370* const middleHigh = a_process->middleHigh;
        if (middleHigh->commandedActors.size != 0) {
            CommandedActorData_72a370*       it = middleHigh->commandedActors.QItems();
            CommandedActorData_72a370* const end = it + middleHigh->commandedActors.size;
            for (; it != end; ++it) {
                if (it->actorHandle == a_data.actorHandle && it->activeEffect == a_data.activeEffect) {
                    return true;
                }
                if (!a_oldestOut || !it->activeEffect ||
                    (a_oldestOut->activeEffect && it->activeEffect->elapsedSeconds > a_oldestOut->activeEffect->elapsedSeconds)) {
                    a_oldestOut = it;
                }
            }
        }
        return false;
    }
}

// Adds a commanded actor to the AI process, dispelling and removing the oldest entries if the actor limit is exceeded.
void Function72a370(
    AIProcess_72a370*                a_process,
    const CommandedActorData_72a370& a_data,
    Actor_72a370*                    a_owner)
{
    if (!a_process->middleHigh) {
        return;
    }

    CommandedActorData_72a370* oldest = nullptr;
    if (FindOldestOrDuplicate_72a370(a_process, a_data, oldest)) {
        return;
    }

    if (!g_saveLoadGame_72a370->IsLoading()) {
        float limit = static_cast<float>(g_maxSummonedCreatures_72a370);
        HandleEntryPoint_72a370(0x44, a_owner, a_data.activeEffect ? a_data.activeEffect->spell : nullptr, &limit);
        const std::int32_t currentCount = static_cast<std::int32_t>(a_process->middleHigh->commandedActors.size);
        std::int32_t       excess = currentCount - static_cast<std::int32_t>(RoundFloat_72a370(limit)) + 1;
        while (excess > 0) {
            if (oldest) {
                if (oldest->activeEffect) {
                    oldest->activeEffect->Dispel(false);
                }
                a_process->RemoveCommandedActor(oldest);
            }
            --excess;
            if (excess != 0) {
                if (FindOldestOrDuplicate_72a370(a_process, a_data, oldest)) {
                    oldest = nullptr;
                }
            }
        }
    }

    a_process->middleHigh->commandedActors.Add(a_data);
}
