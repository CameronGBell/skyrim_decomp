// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; included skyrim/ai/ProcessLists_219e570.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// ProcessLists_77d0e0, Function77d0e0, RemoveFromLowList_77d0e0, GetDay_77d0e0, GetMonth_77d0e0, GetYear_77d0e0, Call6867d0_77d0e0, Call693200_77d0e0, g_hour_77d0e0, g_day_77d0e0, g_month_77d0e0, g_year_77d0e0, g_listLock_77d0e0, a_cal, a_actor, a_flag, a_mode, a_handle: GUESS(low)
// ProcessLists, Actor, Calendar, ActorRefPtr, ActorHandle, ActorHandleArray, ActorValue, BSReadWriteLock, BSWriteLockGuard, ProcessType, ReadAt, RemoveUnordered, g_calendar21a05d0: from skyrim/ai/ProcessLists_219e570.h and its includes, labelled there
#pragma once

#include <cstdint>

#include "skyrim/ai/ProcessLists_219e570.h"

std::uint32_t GetDay_77d0e0(const Calendar* a_cal);                       // 0x645ef0
std::uint32_t GetMonth_77d0e0(const Calendar* a_cal);                     // 0x645fa0
std::uint8_t  GetYear_77d0e0(const Calendar* a_cal);                      // 0x645fc0
void          Call6867d0_77d0e0(Actor* a_actor, bool a_flag);             // 0x6867d0
void          Call693200_77d0e0(Actor* a_actor, std::uint32_t a_mode);    // 0x693200

extern float           g_hour_77d0e0;
extern std::uint32_t   g_day_77d0e0;
extern std::uint32_t   g_month_77d0e0;
extern std::uint8_t    g_year_77d0e0;
extern BSReadWriteLock g_listLock_77d0e0;

class ProcessLists_77d0e0 : public ProcessLists
{
public:
    // Removes a_handle from the low-process handle list under the list write lock.
    void RemoveFromLowList_77d0e0(const ActorHandle& a_handle)
    {
        BSWriteLockGuard    lock(g_listLock_77d0e0);
        const std::uint32_t idx = allProcesses[3]->Find(a_handle);
        if (idx != ActorHandleArray::kNoIndex) {
            RemoveUnordered(*allProcesses[3], idx, 1u);
        }
    }

    void Function77d0e0();  // compared: 0x77d0e0
};
