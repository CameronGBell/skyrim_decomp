// Source exposure: mixed (the pinned image listing and CrashLogger PDB declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// JobList, SetupJobLists: CRASHLOGGER_PDB(59818@2026.10.24)
// JobListOwner, JobState, list, handle, unk10, job, g_entries3220a10: GUESS(medium); from close and cleanup
// Entry1792e30: GUESS(high); unit-local tag for JobListOwner
#pragma once

struct JobList;
struct JobState
{
    JobList* list;
    void* handle;
    unsigned long long unk10;
};

struct Entry1792e30
{
    Entry1792e30() : job(nullptr) {}
    ~Entry1792e30();  // 0x60eeb0

    JobState* job;
};
using JobListOwner = Entry1792e30;

extern JobListOwner g_entries3220a10[13];
