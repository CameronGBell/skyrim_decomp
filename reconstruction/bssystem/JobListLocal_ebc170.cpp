// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BSJobs::JobListLocal::RunJobsInternal and the BSTAtomicValue and BSEventFlag helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xebc170 BSJobs::JobListLocal::RunJobsInternal
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b50e60.cpp:172
// Adapted bodies: BSJobs::JobListLocal::RunJobsInternal, BSTAtomicValue::CAS, BSTAtomicValue::Decrement and BSEventFlag::Signal, from src/f4global/f4g_141b50e60.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// iResult, bDone, bRunJob, pData, uiSignal, stalled, uiStalled, uiOld: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kReleased, uiJobsLeft, bWait, RunResult and its values: GUESS(low)
#include "JobListLocal_ebc170.h"

namespace
{
    // Set in a stall counter once the jobs before the mark are done; the other bits count the stalled threads.
    constexpr std::uint32_t kReleased = 0x80000000;
}

// Runs jobs of the list on this thread until the list is done, or one turn of them when only a single job is wanted.
int BSJobs::JobListLocal::RunJobsInternal(std::uint32_t auiThreadNum, ThreadJobListState& arState, bool abSingleJob)
{
    if (arState.Version != static_cast<std::int32_t>(lVersion.Get())) {
        return kOtherVersion;
    }

    std::uint32_t uiJobsLeft = abSingleJob ? uiJobsPerTurn : 0xFFFFFFFF;
    int iResult = 0;
    bool bDone = false;
    arState.NextJobIndex = static_cast<std::uint32_t>(CurrentJob.Get());
    while (!bDone && arState.LastJobIndex <= arState.NextJobIndex) {
        bool bRunJob = true;
        void* pData = JobA[arState.LastJobIndex].pData;
        if (pData == &JOB_SIGNAL) {
            ++arState.SignalIndex;
        } else if (pData == &JOB_SYNCHRONIZE) {
            // Either the jobs before the mark are done, or this thread is counted as stalled on them.
            bool bWait = true;
            do {
                std::uint32_t uiSignal = arState.SignalIndex - 1;
                BSTAtomicValue<std::uint32_t>& stalled = StalledJobCountA[uiSignal];
                std::uint32_t uiStalled = stalled.Get() & ~kReleased;
                if (SignalJobCountA[uiSignal].Get() == 0) {
                    std::uint32_t uiOld = stalled.CAS(uiStalled, uiStalled | kReleased);
                    if (uiOld & kReleased) {
                        bWait = false;
                    } else if (uiOld == uiStalled) {
                        if (uiStalled != 0) {
                            iResult |= kReleasedStalled;
                            bDone = true;
                        }
                        bWait = false;
                    }
                } else if (stalled.CAS(uiStalled, uiStalled + 1) == uiStalled) {
                    iResult |= kStalled;
                    bDone = true;
                    bRunJob = false;
                    bWait = false;
                }
            } while (bWait);
        } else if (pData == &JOB_LIST_DONE) {
            iResult |= kListDone;
            bDone = true;
            bRunJob = false;
        }

        if (bRunJob) {
            if (arState.LastJobIndex == arState.NextJobIndex &&
                CurrentJob.CAS(arState.NextJobIndex, arState.NextJobIndex + 1) == arState.NextJobIndex) {
                JobA[arState.LastJobIndex].Function(JobA[arState.LastJobIndex].pData);
                --uiJobsLeft;
                bDone |= uiJobsLeft == 0;
                iResult |= kRanJob;
                if (SignalJobCountA[arState.SignalIndex].Decrement() == 0 && arState.SignalIndex == SignalJobCountA.QSize() - 1) {
                    if (pEventFlag) {
                        pEventFlag->Signal();
                    }
                    lDoneGuards[CurrentDoneGuard].Decrement();
                    iResult |= kListDone;
                    bDone = true;
                }
            }
            ++arState.LastJobIndex;
        }
        arState.NextJobIndex = static_cast<std::uint32_t>(CurrentJob.Get());
    }
    return iResult;
}
