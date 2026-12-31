// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original; pinned-image listing
// Adapted bodies: none
// JobList, JobList::QueueJob: CRASHLOGGER_PDB(59818@2026.10.24)
// JobEntry, JobGrowHelper, JobQueueStorage, JobListLocal, JobContextScope: GUESS(low) STANDIN
// tlsJobContext, callback, userData, owner, Grow, Reserve, jobs, capacity, unknown0c, storage, local, saved, fn, data: GUESS(low)
// value, helper, count, elemSize: GUESS(low)
#pragma once

#include <cstdint>

extern __declspec(thread) std::uint32_t tlsJobContext;

class JobContextScope
{
public:
    explicit JobContextScope(std::uint32_t value) : saved(tlsJobContext)
    {
        tlsJobContext = value;
    }

    ~JobContextScope()
    {
        tlsJobContext = saved;
    }

private:
    std::uint32_t saved;
};

struct JobEntry
{
    void* callback;
    void* userData;
};

struct JobListLocal;

struct JobGrowHelper
{
    explicit JobGrowHelper(JobListLocal* target) : owner(target) {}
    ~JobGrowHelper() {}
    virtual void Grow();  // declared only; this unit does not reconstruct its body

    JobListLocal* owner;
};

struct JobQueueStorage
{
    std::uint32_t Reserve(JobGrowHelper* helper, std::uint32_t count, std::uint32_t elemSize);
};

struct JobListLocal
{
    JobEntry* jobs;
    std::uint32_t capacity;
    std::uint32_t unknown0c;
    JobQueueStorage storage;
};

class JobList
{
public:
    JobListLocal* local;

    void QueueJob(void* fn, void* data);
};
