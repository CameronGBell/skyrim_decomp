// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; the array declarations of bscore/BSTArray_ce0a20.h, labelled there).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSTAtomicValue, BSTAtomicValue::Get, BSTAtomicValue::CAS, BSTAtomicValue::Decrement, Value, auiExpect, auiNew: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSEventFlag, BSEventFlag::Signal, hEvent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSJobs, ThreadJobListState, pJobList, Version, SignalIndex, LastJobIndex, NextJobIndex, bSingleThreaded, Priority: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// JobListLocal, JobInstance, Function, pData, RunJobsInternal, auiThreadNum, arState, abSingleJob: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// JobA, SignalJobCountA, SignalJobCountAStatic, StalledJobCountA, Name, ThreadSignOffEvent, lDoneGuards, CurrentJob, lNumThreadsSignedUp, lVersion, lpWaitForGuard, pEventFlag, CurrentDoneGuard: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// JOB_SIGNAL, JOB_SYNCHRONIZE, JOB_LIST_DONE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling names them in a comment
// uiJobsPerTurn, unk0B8, unk0C4: GUESS(low); members of this game that the sibling does not have at these offsets
// SetEvent: GUESS(low); platform function, known from the imports of the image
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140cbcc90.cpp:27 holds the same helper as BSEventFlag::Signal (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141706d40.cpp:43 holds the same helper as BSTAtomicValue::CAS (found by the origin check; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArray_ce0a20.h"

extern "C" __declspec(dllimport) int __stdcall SetEvent(void* hEvent);

// A number that several threads change.
template <class T>
class BSTAtomicValue
{
public:
    T Get() const { return Value; }
    T CAS(T auiExpect, T auiNew);  // stores the new value if the old one is as expected; returns the old one
    T Decrement();                 // returns the new value

    T Value;
};

template <>
inline std::uint32_t BSTAtomicValue<std::uint32_t>::CAS(std::uint32_t auiExpect, std::uint32_t auiNew)
{
    return _InterlockedCompareExchange(reinterpret_cast<long*>(&Value), auiNew, auiExpect);  // atomic: other threads change the value too
}

template <>
inline std::int64_t BSTAtomicValue<std::int64_t>::CAS(std::int64_t auiExpect, std::int64_t auiNew)
{
    return _InterlockedCompareExchange64(&Value, auiNew, auiExpect);  // atomic: other threads change the value too
}

template <>
inline std::int64_t BSTAtomicValue<std::int64_t>::Decrement()
{
    return _InterlockedDecrement64(&Value);  // atomic: other threads finish jobs too
}

// An event of the system.
class BSEventFlag
{
public:
    void Signal() const { SetEvent(hEvent); }

    void* hEvent;
};

namespace BSJobs
{
    class JobListLocal;

    // What a thread remembers of one job list that it works on.
    struct ThreadJobListState
    {
        JobListLocal* pJobList;      // 00
        std::int32_t Version;        // 08
        std::uint32_t SignalIndex;   // 0C
        std::uint32_t LastJobIndex;  // 10
        std::uint32_t NextJobIndex;  // 14
        bool bSingleThreaded;        // 18
        std::uint8_t Priority;       // 19
    };
    static_assert(sizeof(ThreadJobListState) == 0x20, "ThreadJobListState size");

    // A list of jobs that several threads work off together.
    class JobListLocal
    {
    public:
        struct JobInstance
        {
            void (*Function)(void*);
            void* pData;
        };

        // The bits of the result of RunJobsInternal.
        enum RunResult
        {
            kRanJob = 0x1,
            kListDone = 0x2,
            kStalled = 0x4,
            kReleasedStalled = 0x10,
            kOtherVersion = 0x20
        };

        // Works off jobs of the list until the thread has to stop; the result says what happened.
        int RunJobsInternal(std::uint32_t auiThreadNum, ThreadJobListState& arState, bool abSingleJob);  // compared: 0xebc170

        BSTArray<JobInstance, BSTArrayHeapAllocator> JobA;                                    // 00
        BSTArray<BSTAtomicValue<std::int64_t>, BSTArrayHeapAllocator> SignalJobCountA;        // 18
        BSTArray<BSTAtomicValue<std::int64_t>, BSTArrayHeapAllocator> SignalJobCountAStatic;  // 30
        BSTArray<BSTAtomicValue<std::uint32_t>, BSTArrayHeapAllocator> StalledJobCountA;      // 48
        const char* Name;                                                                     // 60
        BSEventFlag ThreadSignOffEvent;                                                       // 68
        BSTAtomicValue<std::int64_t> lDoneGuards[4];                                          // 70
        BSTAtomicValue<std::int64_t> CurrentJob;                                              // 90
        BSTAtomicValue<std::int64_t> lNumThreadsSignedUp;                                     // 98
        BSTAtomicValue<std::int64_t> lVersion;                                                // A0
        BSTAtomicValue<std::int64_t>* lpWaitForGuard;                                         // A8
        BSEventFlag* pEventFlag;                                                              // B0
        std::uint32_t unk0B8[2];                                                              // B8
        std::uint32_t uiJobsPerTurn;                                                          // C0
        std::uint32_t unk0C4;                                                                 // C4
        std::uint32_t CurrentDoneGuard;                                                       // C8

    private:
        // Their addresses stand in a job's data for the marks between the jobs.
        static int JOB_SIGNAL;       // external: 0x3301880
        static int JOB_SYNCHRONIZE;  // external: 0x3301884
        static int JOB_LIST_DONE;    // external: 0x3301888
    };
    static_assert(offsetof(JobListLocal, CurrentJob) == 0x90, "JobListLocal::CurrentJob offset");
    static_assert(offsetof(JobListLocal, CurrentDoneGuard) == 0xC8, "JobListLocal::CurrentDoneGuard offset");
}
