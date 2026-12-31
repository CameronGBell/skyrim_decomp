// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the sibling, community and run-time type names of the included array header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorController, CombatBehaviorController::QueueThread, CombatBehaviorThread: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorController::threads, unk00, a_thread: GUESS(low)
// g_currentThread_tls_0x6a0: GUESS(low); as in the merged CombatBehaviorThread.h, the pointer lies at 0x6a0 of the thread's own data
// QueueArray86e1c0, Find, MoveToEnd, EraseOrdered, kNotFound, a_item, a_index, a_count, index, count, i: GUESS(low); the search is that of the merged skyrim_shared/actors/TESRace_3e8140.h
// BSTArray, BSTArrayHeapAllocator, Add, QBuffer, iSize: from bscore/BSTArray_3aa130.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3aa130.h"

class CombatBehaviorThread;

// The behaviour thread that runs; nothing is queued while there is none.
extern __declspec(thread) CombatBehaviorThread* g_currentThread_tls_0x6a0;

// An engine array whose elements can be moved to its end.
template <class T>
class QueueArray86e1c0 : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;  // no index

    // Takes elements out and closes the gap.
    void EraseOrdered(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x86f7a0

    // The index of the first element equal to the item, or kNotFound.
    std::uint32_t Find(const T& a_item)
    {
        std::uint32_t       index = kNotFound;
        const std::uint32_t count = this->iSize;
        for (std::uint32_t i = 0; i < count && index == kNotFound; ++i) {
            if (static_cast<T*>(this->QBuffer())[i] == a_item) {
                index = i;
            }
        }
        return index;
    }

    // Makes the item the last element, whether the array has it already or not.
    void MoveToEnd(const T& a_item)
    {
        const std::uint32_t index = Find(a_item);
        if (index != kNotFound) {
            EraseOrdered(index, 1);
        }
        this->Add(a_item);
    }
};

// Partial view.
class CombatBehaviorController
{
public:
    void QueueThread(CombatBehaviorThread* a_thread);  // compared: 0x86e1c0

    std::uint8_t                            unk00[0x58];  // 00
    QueueArray86e1c0<CombatBehaviorThread*> threads;      // 58
};
static_assert(offsetof(CombatBehaviorController, threads) == 0x58, "CombatBehaviorController::threads offset");
