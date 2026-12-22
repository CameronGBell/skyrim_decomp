// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// JobList, JobList::JobList, JobList::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// JobListStorage, data, capacity, reserved, JobListAllocatorTable, g_JobListStorageTable, g_JobListBaseTable, JobListAllocator, table, storage, JobListRange, count, reserve, JobListArray, range, Stride, JobListName, text, JobListEvent, CreateEventA, handle, g_JobListWorkerCount, jobs, pending, active, indices, name, event, slots, context, completed, priority, head, tail, workers, flags, enabled, initialize: GUESS(low)
#pragma once

struct JobListStorage
{
    void* data;
    unsigned capacity;
    unsigned reserved;
    JobListStorage();
    ~JobListStorage();
};

struct JobListAllocatorTable;
extern const JobListAllocatorTable g_JobListStorageTable;
extern const JobListAllocatorTable g_JobListBaseTable;

struct JobListAllocator
{
    const JobListAllocatorTable* table;
    JobListStorage* storage;

    explicit JobListAllocator(JobListStorage* owner)
        : table(&g_JobListStorageTable), storage(owner)
    {}

    ~JobListAllocator()
    {
        table = &g_JobListBaseTable;
    }
};

struct JobListRange
{
    unsigned count;
    JobListRange();
    ~JobListRange();
    void reserve(const JobListAllocator& allocator, unsigned length, unsigned stride);
};

template <unsigned Stride>
struct JobListArray
{
    JobListStorage storage;
    JobListRange range;

    JobListArray() = default;
    explicit JobListArray(unsigned length)
    {
        range.reserve(JobListAllocator(&storage), length, Stride);
    }
    ~JobListArray();
};
static_assert(sizeof(JobListArray<16>) == 0x18, "Job array size");

struct JobListName
{
    const char* text;
    explicit JobListName(const char* name);
    ~JobListName();
};

extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void*, int, int, const char*);

struct JobListEvent
{
    void* handle;
    JobListEvent() : handle(CreateEventA(nullptr, 0, 0, nullptr)) {}
    ~JobListEvent();
};

extern unsigned g_JobListWorkerCount;

class JobList
{
public:
    JobListArray<16> jobs;
    JobListArray<8> pending;
    JobListArray<8> active;
    JobListArray<4> indices;
    JobListName name;
    JobListEvent event;
    void* slots[8];
    void* context;
    unsigned completed;
    unsigned capacity;
    unsigned priority;
    unsigned head;
    unsigned tail;
    unsigned workers;
    unsigned flags;
    bool enabled;

    JobList(const char* label, bool enable, unsigned requested, unsigned jobCount,
            unsigned extra, unsigned level, void* owner, bool preferWorkers);
    void initialize();
};
