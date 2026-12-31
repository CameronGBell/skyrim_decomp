// Source exposure: mixed (the pinned image listing and CrashLogger PDB and sibling symbol map names through JobHandlerQueue_bf9f90.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// JobEntry_bf9980, JobCreation_bf9980, header, unk02, priority, unk04, job: GUESS(low) STANDIN
// timer, result, localBuf, data, queueIdx, creation, slot, a_jobOut, a_waitMode: GUESS(low)
// JobQueue_bf9b90, FinishAndPop, a_previous, MonitorTimer_bf9b90, QueueData_bf9b90, JobHeader: declared and labelled in the included headers
#pragma once

#include "bshavok/JobQueue_bf9b90.h"
#include "bshavok/JobHandlerQueue_bf9f90.h"

// A fixed-size job with a header and a payload specific to its type.
struct JobEntry_bf9980
{
    JobHeader header;           // 00
    std::uint8_t unk02[0xFE];   // 02
};
static_assert(sizeof(JobEntry_bf9980) == 256, "job entry size");

// The follow-up job and the priority that selects its end of the queue.
struct JobCreation_bf9980
{
    int priority;                // 00
    std::uint8_t unk04[12];      // 04
    JobEntry_bf9980 job;         // 10
};
