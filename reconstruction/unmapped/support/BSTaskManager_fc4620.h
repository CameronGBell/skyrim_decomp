// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTaskManager: CRASHLOGGER_PDB(59818@2026.10.24)
// TaskMgrMemManager, TaskMgrThread, TaskMgrThreadArray, TaskMgrQueueBlock, TaskMgrQueue, TaskMgrBase: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TaskMgrMemManager {
    void Initialize(std::uint32_t* a_state);
    void ReleaseBlock(void* a_ptr, bool a_aligned);

    static TaskMgrMemManager* GetSingleton();
};

extern TaskMgrMemManager g_taskMgrMemManager;
extern std::uint32_t g_taskMgrMemInitState;

inline TaskMgrMemManager* TaskMgrMemManager::GetSingleton() {
    if (g_taskMgrMemInitState != 2) {
        g_taskMgrMemManager.Initialize(&g_taskMgrMemInitState);
    }
    return &g_taskMgrMemManager;
}

class TaskMgrThread {
public:
    virtual ~TaskMgrThread();
    void StopAndWait();
};

struct TaskMgrBlock {
    static void operator delete(void* a_ptr) {
        TaskMgrMemManager::GetSingleton()->ReleaseBlock(a_ptr, false);
    }
};

struct TaskMgrQueue {
    std::uint8_t unk00[0x58];

    ~TaskMgrQueue();
};
static_assert(sizeof(TaskMgrQueue) == 0x58, "TaskMgrQueue size");

class TaskMgrBase {
public:
    std::uint8_t unk08[0x38];

    virtual ~TaskMgrBase();
};
static_assert(sizeof(TaskMgrBase) == 0x40, "TaskMgrBase size");

class BSTaskManager : public TaskMgrBase {
public:
    TaskMgrQueue queue40;
    TaskMgrThread** threads98;
    std::uint8_t unkA0[0x8];
    std::uint32_t threadCountA8;
    std::uint32_t unkAC;
    TaskMgrBlock* taskSlotsB0;
    std::uint8_t unkB8[0x8];

    ~BSTaskManager() override;
};

static_assert(offsetof(BSTaskManager, queue40) == 0x40, "BSTaskManager::queue40 offset");
static_assert(offsetof(BSTaskManager, threads98) == 0x98, "BSTaskManager::threads98 offset");
static_assert(offsetof(BSTaskManager, threadCountA8) == 0xA8, "BSTaskManager::threadCountA8 offset");
static_assert(offsetof(BSTaskManager, taskSlotsB0) == 0xB0, "BSTaskManager::taskSlotsB0 offset");
static_assert(sizeof(BSTaskManager) == 0xC0, "BSTaskManager size");
