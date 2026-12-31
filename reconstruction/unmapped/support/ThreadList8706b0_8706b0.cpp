// Source exposure: mixed (the pinned image listing; skyrim/ai/combat/CombatBehaviorSpawnParallel_8709c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8706b0 ThreadList8706b0::SaveGame
// CI hash: 0x8706b0 ?SaveGame@ThreadList8706b0@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Labels: in the header of this unit.
#include "ThreadList8706b0_8706b0.h"

// 0x8706b0
// Writes one value and then every thread of the list.
void ThreadList8706b0::SaveGame(BGSSaveGameBuffer* a_buf)
{
    a_buf->SaveDataEndian(&unk18, sizeof(unk18), sizeof(unk18), 0);
    SaveThreads(a_buf, &threads);
}
