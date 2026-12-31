// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original declarations from the pinned image listing, except RemoveItems, which is adapted (see below); names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404bc550.cpp:22
// Adapted bodies: RemoveItems, from f4g_1404bc550.cpp:22 of momusdigital/f4_decomp@ac7151ed (CC0-1.0), through BSTArray::Remove of the merged bscore/BSTArray_3c39c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshObstacleManager, BSTasklet, BSTaskletData, BSTaskletManager, BSWin32TaskletManager: EXE_RTTI
// BSTasklet::~BSTasklet, BSTaskletGroup, BSTaskletGroup::data, BSTaskletGroupData, BSTaskletManager::AttachTask, BSWin32TaskletManager::GetSingleton: CRASHLOGGER_PDB(59818@2026.10.24)
// ObstacleTaskData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in NavMeshObstacleManager_4c9450.h
// Sleep: the Win32 import
// NavMeshObstacleManager::AttachObstacleTask, NavMeshObstacleManager::taskGroup, NavMeshObstacleManager::taskLock, NavMeshObstacleManager::unk000, NavMeshObstacleManager::unk1A8, NavMeshObstacleManager::unk1F0: GUESS(low)
// BSTasklet::data, NavMeshObstacleManager::kMaxAttachAttempts, RemoveItems, a_array, a_index, a_count, a_task, a_group, a_tasklet, a_highPriority, a_data, a_milliseconds: GUESS(low)
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
// SpinLock6437f0: from skyrim_shared/world/SpinLock6437f0.h, labelled there
// NavMeshObstacleManager::ProcessedTasks: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../world/SpinLock6437f0.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

class BSTaskletGroupData;

// Work that a tasklet thread runs. Partial view: only the destructor is declared.
class BSTaskletData
{
public:
    virtual ~BSTaskletData();  // 00
};

// The obstacle work of one navmesh. Partial view: its members and the classes between it and BSTaskletData are left out.
class ObstacleTaskData : public BSTaskletData
{
};

// Names the work given to a group.
class BSTasklet
{
public:
    explicit BSTasklet(BSTaskletData* a_data) : data(a_data) {}
    virtual ~BSTasklet();  // callee at 0xec3ce0

    BSTaskletData* data;  // 08
};
static_assert(sizeof(BSTasklet) == 0x10, "BSTasklet size");

// Names a group of work.
struct BSTaskletGroup
{
    BSTaskletGroupData* data;  // 00
};

class BSTaskletManager
{
public:
    // Hands the work to the group; false when the group does not take it.
    bool AttachTask(const BSTaskletGroup& a_group, const BSTasklet& a_tasklet, bool a_highPriority);  // callee at 0xec3a50
};

class BSWin32TaskletManager : public BSTaskletManager
{
public:
    static BSWin32TaskletManager* GetSingleton();  // callee at 0xec3870
};

// Takes a_count elements out of an array and closes the gap, keeping the order of the rest.
template <class T, class A>
inline void RemoveItems(BSTArray<T, A>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    if (a_count == a_array.QSize()) {
        a_array.Clear();
    } else {
        a_array.DestructItems(a_index, a_count);
        a_array.MoveItems(a_array.QItems(), a_index, a_index + a_count, a_array.QSize() - a_index - a_count, sizeof(T));
        a_array.iSize -= a_count;
    }
}

// Keeps the obstacles that cut holes into the navigation meshes.
class NavMeshObstacleManager
{
public:
    // How often a task is offered to the group before it is given up.
    static constexpr std::uint32_t kMaxAttachAttempts = 100;

    // Lists a task and hands it to the task group; false, with the task off the list again, when the group never takes it.
    bool AttachObstacleTask(ObstacleTaskData* a_task);  // compared: 0x4ce800

private:
    std::uint8_t                                       unk000[0x1A0];   // 000
    BSTaskletGroup                                     taskGroup;       // 1A0
    std::uint8_t                                       unk1A8[0x30];    // 1A8
    BSTArray<ObstacleTaskData*, BSTArrayHeapAllocator> ProcessedTasks;  // 1D8
    std::uint8_t                                       unk1F0[0x18];    // 1F0
    SpinLock6437f0                                     taskLock;        // 208
};
