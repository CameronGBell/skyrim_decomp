// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// JobList, JobList::Finish_impl: CRASHLOGGER_PDB(59818@2026.10.24)
// JobWorkerEntry, GetJobWorkerIndex, TestJobFlag, g_jobWorkerCount, g_jobWorkers, g_jobAllowAssist, jobCount10, stageCounters18, stageCount28, eventHandle68, pendingCount98, completedCountA0, flagsD0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" {
    __declspec(dllimport) std::uint32_t __stdcall GetCurrentThreadId();
    __declspec(dllimport) std::int32_t __stdcall SwitchToThread();
    __declspec(dllimport) std::uint32_t __stdcall WaitForSingleObjectEx(
        void* a_handle, std::uint32_t a_milliseconds, std::int32_t a_alertable);
}

class JobList;

std::uint32_t GetJobWorkerIndex(std::uint32_t a_threadId);  // 0xebb760

struct JobWorkerEntry
{
    void AssistJobList(JobList* a_list);  // 0xebc4b0

    std::uint8_t unk00[0xA78];  // 000
};
static_assert(sizeof(JobWorkerEntry) == 0xA78, "JobWorkerEntry size");

extern std::uint32_t  g_jobWorkerCount;  // 0x330188c
extern JobWorkerEntry g_jobWorkers[];    // 0x33018d0
extern bool           g_jobAllowAssist;  // 0x20ceab0

inline bool TestJobFlag(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

class JobList
{
public:
    void Finish_impl();   // compared: 0xebc070
    void FinalizeList();  // 0xebe4f0

    std::uint8_t  unk00[0x10];       // 00
    std::uint32_t jobCount10;        // 10
    std::uint32_t unk14;             // 14
    std::int64_t* stageCounters18;   // 18
    std::uint8_t  unk20[0x08];       // 20
    std::uint32_t stageCount28;      // 28
    std::uint8_t  unk2C[0x3C];       // 2C
    void*         eventHandle68;     // 68
    std::uint8_t  unk70[0x28];       // 70
    std::int64_t  pendingCount98;    // 98
    long long     completedCountA0;  // A0
    std::uint8_t  unkA8[0x28];       // A8
    std::uint32_t flagsD0;           // D0
};
static_assert(offsetof(JobList, jobCount10) == 0x10, "jobCount10 offset");
static_assert(offsetof(JobList, stageCounters18) == 0x18, "stageCounters18 offset");
static_assert(offsetof(JobList, stageCount28) == 0x28, "stageCount28 offset");
static_assert(offsetof(JobList, eventHandle68) == 0x68, "eventHandle68 offset");
static_assert(offsetof(JobList, pendingCount98) == 0x98, "pendingCount98 offset");
static_assert(offsetof(JobList, completedCountA0) == 0xA0, "completedCountA0 offset");
static_assert(offsetof(JobList, flagsD0) == 0xD0, "flagsD0 offset");
