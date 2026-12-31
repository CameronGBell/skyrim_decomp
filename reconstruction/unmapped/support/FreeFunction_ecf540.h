// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a routine that opens a task group, allocates and attaches a tasklet, records the task pointer in a global array, and closes the task group.
// Functionecf540, MemMgr_ecf540, TaskBase_ecf540, Task_ecf540, TaskletBase_ecf540, Tasklet_ecf540, TaskletMgr_ecf540, IAllocFunctor_ecf540, ArrayBase_ecf540, HeapAlloc_ecf540, AllocFunctor_ecf540, TaskArray_ecf540, InitMemMgr_ecf540, g_memMgr_ecf540, g_memMgrInit_ecf540, g_taskGroup_ecf540, g_taskArray_ecf540: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_ecf540 {
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);

    std::uint64_t unk00;
};

extern MemMgr_ecf540 g_memMgr_ecf540;
extern std::int32_t g_memMgrInit_ecf540;

void InitMemMgr_ecf540(MemMgr_ecf540* a_mgr, std::int32_t* a_guard);

struct TaskBase_ecf540 {
    TaskBase_ecf540() : flag08(false), ptr10(nullptr), flag18(true), val1C(0), val28(0) {}
    virtual ~TaskBase_ecf540();

    bool flag08;
    void* ptr10;
    bool flag18;
    std::uint32_t val1C;
    std::uint64_t unk20;
    std::uint32_t val28;
};

static_assert(offsetof(TaskBase_ecf540, flag08) == 0x08, "TaskBase_ecf540::flag08 offset");
static_assert(offsetof(TaskBase_ecf540, ptr10) == 0x10, "TaskBase_ecf540::ptr10 offset");
static_assert(offsetof(TaskBase_ecf540, flag18) == 0x18, "TaskBase_ecf540::flag18 offset");
static_assert(offsetof(TaskBase_ecf540, val1C) == 0x1C, "TaskBase_ecf540::val1C offset");
static_assert(offsetof(TaskBase_ecf540, val28) == 0x28, "TaskBase_ecf540::val28 offset");
static_assert(sizeof(TaskBase_ecf540) == 0x30, "TaskBase_ecf540 size");

struct Task_ecf540 : TaskBase_ecf540 {
    Task_ecf540(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4)
        : arg30(a_arg1), arg38(a_arg2), arg40(a_arg3), arg48(a_arg4) {}

    ~Task_ecf540() override;

    static void* operator new(std::size_t a_size) {
        if (g_memMgrInit_ecf540 != 2) {
            InitMemMgr_ecf540(&g_memMgr_ecf540, &g_memMgrInit_ecf540);
        }
        return g_memMgr_ecf540.Allocate(a_size, 0, false);
    }

    void* arg30;
    void* arg38;
    void* arg40;
    void* arg48;
};

static_assert(offsetof(Task_ecf540, arg30) == 0x30, "Task_ecf540::arg30 offset");
static_assert(offsetof(Task_ecf540, arg48) == 0x48, "Task_ecf540::arg48 offset");
static_assert(sizeof(Task_ecf540) == 0x50, "Task_ecf540 size");

struct TaskletBase_ecf540 {
    virtual void Run() = 0;
    ~TaskletBase_ecf540();
};

struct Tasklet_ecf540 : TaskletBase_ecf540 {
    Tasklet_ecf540() {}

    void Run() override;

    Task_ecf540* task08;
};

static_assert(offsetof(Tasklet_ecf540, task08) == 0x08, "Tasklet_ecf540::task08 offset");

struct TaskletMgr_ecf540 {
    static TaskletMgr_ecf540* GetSingleton();

    bool OpenTaskGroup(void* const* a_group);
    bool AttachTask(void* const* a_group, TaskletBase_ecf540* a_tasklet, std::uint32_t a_priority);
    bool CloseTaskGroup(void* const* a_group);
};

struct IAllocFunctor_ecf540 {
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~IAllocFunctor_ecf540() {}
};

struct ArrayBase_ecf540 {
    std::uint32_t AddUninitialized(const IAllocFunctor_ecf540& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);

    std::uint32_t size00;
};

struct HeapAlloc_ecf540 {
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    void* data00;
    std::uint32_t capacity08;
};

static_assert(offsetof(HeapAlloc_ecf540, capacity08) == 0x08, "HeapAlloc_ecf540::capacity08 offset");
static_assert(sizeof(HeapAlloc_ecf540) == 0x10, "HeapAlloc_ecf540 size");

struct AllocFunctor_ecf540 : IAllocFunctor_ecf540 {
    explicit AllocFunctor_ecf540(HeapAlloc_ecf540* a_alloc) : alloc08(a_alloc) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override {
        return alloc08->Allocate(a_count, a_itemSize);
    }

    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override {
        return alloc08->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }

    void Deallocate() const override {
        alloc08->Deallocate();
    }

    HeapAlloc_ecf540* alloc08;
};

struct TaskArray_ecf540 : HeapAlloc_ecf540, ArrayBase_ecf540 {
    std::uint32_t Add(Task_ecf540* a_task) {
        const std::uint32_t index = AddUninitialized(AllocFunctor_ecf540(this), capacity08, sizeof(Task_ecf540*));
        if (index != 0xFFFFFFFFu) {
            static_cast<Task_ecf540**>(data00)[index] = a_task;
        }
        return index;
    }
};

static_assert(sizeof(TaskArray_ecf540) == 0x18, "TaskArray_ecf540 size");

extern void* g_taskGroup_ecf540;
extern TaskArray_ecf540 g_taskArray_ecf540;

void Functionecf540(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4);
