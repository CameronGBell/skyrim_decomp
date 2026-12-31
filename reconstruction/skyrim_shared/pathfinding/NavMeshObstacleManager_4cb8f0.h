// Source exposure: mixed (community headers; sibling sources through merged units; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Lock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), in the form of the merged bscore/BSTEventSource_cf2b60.h; SpinCounter from the merged bsscript/SkyrimVM_9e7df0.cpp; RemoveFast from the merged NavMeshObstacleManager_4cd4f0.h, which credits momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_e_f4_mbstarray.cpp:277 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_e_f4_mbstarray.cpp:277
// NavMeshObstacleManager: EXE_RTTI STANDIN; partial view, only what the compared code uses is declared
// NavMeshObstacleManager::QueueTasks, RemoveFast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged world/NavMeshObstacleManager_4c9920.h and NavMeshObstacleManager_4cd4f0.h
// ObstacleTaskData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; partial view, the classes under it are left out
// ObstacleTaskData::Run: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSNavmeshInfo, BSNavmeshInfo::navMeshID: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// BSSpinLock::Lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSSpinLock.h
// Setting, Setting::Data, Setting::data, Setting::GetBool, b, f, i, u: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view
// Sleep: the Win32 import
// g_queueObstacleTasksInBackground: GUESS(low); controls whether obstacle tasks are queued to the background task group or run on the current thread
// AttachObstacleTask, ProcessedTasks, taskLock: GUESS(low); as in the merged NavMeshObstacleManager_4ce800.h
// CurrentNavMeshTaskMap: GUESS(low); as in the merged world/NavMeshObstacleManager_4c9920.h
// HashKeyce2570: GUESS(low); as in peer unit NavMeshObstacleManager_4ce230.h in this PR, the number is an address
// ObstacleItem4cb8f0, info, unk08, unk0C, unk10, unk14, PendingItems, ObstacleTaskData::Slot01, ObstacleTaskData::items58, ObstacleTaskData::items70: GUESS(low)
// ObstacleItemArray, ObstacleTaskArray, TaskMap, SpinCounter, SpinCounter::Wait, waits, kYieldLimit, currentThread, attempts, acquired, tail, moved, hash: GUESS(low)
// a_pauses, a_milliseconds, a_out, a_key, a_array, a_index, a_count, a_task, unk000, unk1F0: GUESS(low)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArray::AddUnique, BSTArray::Add, BSTArrayBase::MoveItems: from bscore/BSTArray_ce0a20.h; BSTHashMap, BSTScatterTable, BSTScatterTable::CalcHash: from bscore/BSTHashMap_3dad50.h; BSSpinLock: from bscore/BSSpinLock.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTHashMap_3dad50.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Counts how often a thread has waited for a lock. The first waits only yield, the later ones sleep.
class SpinCounter
{
public:
    SpinCounter() : waits(0) {}

    // Gives other threads time to release the lock.
    void Wait()
    {
        constexpr std::uint32_t kYieldLimit = 10000;
        if (waits < kYieldLimit) {
            ++waits;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }

private:
    std::uint32_t waits;  // 00
};

// Takes the lock. The owner only adds a hold; another thread polls first, then waits until the count is zero.
inline void BSSpinLock::Lock(std::uint32_t a_pauses)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<long*>(&lockCount));
    } else {
        SpinCounter   counter;
        std::uint32_t attempts = 0;
        // atomic: take the lock only while the count is zero
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<long*>(&lockCount), 1, 0) == 0;
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // processor pause between the polls
                // atomic: try again after the pause
                acquired = _InterlockedCompareExchange(reinterpret_cast<long*>(&lockCount), 1, 0) == 0;
            } while (!acquired && attempts < a_pauses);
            while (!acquired) {
                counter.Wait();
                // atomic: try again after the wait
                acquired = _InterlockedCompareExchange(reinterpret_cast<long*>(&lockCount), 1, 0) == 0;
            }
            _mm_lfence();  // load fence after the lock is taken
        }
        owningThread = currentThread;
        _mm_sfence();  // store fence after the owner is written
    }
}

// A named value of the settings files.
class Setting
{
public:
    union Data
    {
        bool          b;
        float         f;
        std::int32_t  i;
        std::uint32_t u;
    };

    virtual ~Setting();  // 00

    bool GetBool() const { return data.b; }

    Data data;  // 08
};
static_assert(offsetof(Setting, data) == 0x08, "Setting::data offset");

extern Setting g_queueObstacleTasksInBackground;  // data at 0x20b3208

// Knows where a navigation mesh lies and what it is connected to.
class BSNavmeshInfo
{
public:
    std::uint32_t navMeshID;  // 00
};

// One entry of the list the manager keeps for meshes whose work is not handed out yet.
struct ObstacleItem4cb8f0
{
    BSNavmeshInfo* info;   // 00; the mesh the entry is for
    std::uint16_t  unk08;  // 08
    std::uint32_t  unk0C;  // 0C
    std::uint32_t  unk10;  // 10
    std::uint32_t  unk14;  // 14
};
static_assert(sizeof(ObstacleItem4cb8f0) == 0x18, "ObstacleItem4cb8f0 size");

using ObstacleItemArray = BSTArray<ObstacleItem4cb8f0, BSTArrayHeapAllocator>;

// noinline: own body at 0x4d1710, which 0x4cb8f0 calls
template <>
std::uint32_t ObstacleItemArray::AddUnique(const ObstacleItem4cb8f0& a_item);  // callee at 0x4d1710

// The work queued for one navigation mesh.
class ObstacleTaskData
{
public:
    virtual ~ObstacleTaskData();  // 00
    virtual void Slot01();        // 01
    virtual void Run();           // 02

    std::uint8_t      unk08[0x50];  // 08
    ObstacleItemArray items58;      // 58
    ObstacleItemArray items70;      // 70
};
static_assert(offsetof(ObstacleTaskData, items58) == 0x58, "ObstacleTaskData::items58 offset");
static_assert(offsetof(ObstacleTaskData, items70) == 0x70, "ObstacleTaskData::items70 offset");

// Hashes a number into the out word.
void HashKeyce2570(std::uint32_t& a_out, std::uint32_t a_key);  // callee at 0xce2570

// The numbers of the meshes are hashed as 32-bit numbers.
template <>
inline std::uint32_t BSTScatterTable<std::uint32_t, ObstacleTaskData*>::CalcHash(const std::uint32_t& a_key)
{
    std::uint32_t hash;
    HashKeyce2570(hash, a_key);
    return hash;
}

// Takes elements out of an array and fills the gap from its end, so the order is not kept.
template <class T, class A>
inline void RemoveFast(BSTArray<T, A>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t tail = a_array.QSize() - a_index - a_count;
    const std::uint32_t moved = tail < a_count ? tail : a_count;
    a_array.MoveItems(a_array.QItems(), a_index, a_array.QSize() - moved, moved, sizeof(T));
    a_array.iSize -= a_count;
}

// Keeps the obstacles that cut holes into the navigation meshes.
class NavMeshObstacleManager
{
public:
    using TaskMap = BSTHashMap<std::uint32_t, ObstacleTaskData*>;
    using ObstacleTaskArray = BSTArray<ObstacleTaskData*, BSTArrayHeapAllocator>;

    void QueueTasks();  // compared: 0x4cb8f0

    // Lists a task and hands it to the task group; false when the group does not take it.
    bool AttachObstacleTask(ObstacleTaskData* a_task);  // callee at 0x4ce800

private:
    std::uint8_t      unk000[0x1A8];          // 000
    TaskMap           CurrentNavMeshTaskMap;  // 1A8
    ObstacleTaskArray ProcessedTasks;         // 1D8
    std::uint8_t      unk1F0[0x18];           // 1F0
    BSSpinLock        taskLock;               // 208
    ObstacleItemArray PendingItems;           // 210
};
