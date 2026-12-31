// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling symbol map: the 2013 linker map; sibling names and sources through the included and merged headers).
// Code origin: the compared body is original, from the pinned image listing; Find is that of the merged unit named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through BSPathingLocation.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: CombatPathManager::QueuedPathTable::Find follows the body of the merged skyrim/ai/combat/CombatPathManager_8dda00.cpp (this project), written on the members of bscore/BSTScatterTable.h
// CombatPathManager, CombatPathManager::QueuedPathData: SYMBOLS(tesv-2013-map); as in the merged skyrim/ai/combat/CombatPathManager_8dda00.h
// BSActorPathingMessageQueue, TryPop: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/ActorProcess_700290.h
// CombatPathManager::QueuedPathTable, CombatPathManager::QueuedPathTable::Find, CombatPathManager::ScatterTableTraits_8dd390, a_key, a_value, hash, found, entry: GUESS(low); the first two as in CombatPathManager_8dda00.h, where the table is not nested
// CombatPathManager::UpdatePending, CombatPathManager::GetQueuedPath, CombatPathManager::SetQueuedPath, a_path, a_data: GUESS(low); the first name as the merged unmapped/support/FreeFunction_8d8da0.h declares this address
// CombatPathManager::unk00, pathLock, unk0C, queuedPaths, queue, request, solution: GUESS(low); offsets from the image
// BSActorPathingMessage, type, path, messages, lockOwner, lockCount, a_message: GUESS(low); as in ActorProcess_700290.h
// BSReadWriteLock, BSReadLockGuard, BSWriteLockGuard, BSTScatterTable, ScatterTableEntry, BSTSmartPointer, BSPathingRequest, BSPathingSolution, SmallArray11d5690, NoOpPreviousValueFunctor: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTScatterTable.h"
#include "skyrim_shared/pathfinding/BSPathingLocation.h"
#include "skyrim_shared/pathfinding/CountedArray_11d5690.h"

class CombatPath;

// The news that a path was built.
struct BSActorPathingMessage
{
    BSActorPathingMessage();  // callee at 0x11f29d0

    std::int32_t                       type;  // 00
    BSTSmartPointer<BSPathingSolution> path;  // 08
};
static_assert(sizeof(BSActorPathingMessage) == 0x10, "BSActorPathingMessage size");

// The messages about a path that is being built.
class BSActorPathingMessageQueue : public BSIntrusiveRefCounted
{
public:
    bool TryPop(BSActorPathingMessage& a_message);  // callee at 0x11f2cc0

    SmallArray11d5690 messages;   // 08
    std::uint32_t     lockOwner;  // 28
    std::uint32_t     lockCount;  // 2C
};
static_assert(sizeof(BSActorPathingMessageQueue) == 0x30, "BSActorPathingMessageQueue size");

// The manager of the paths that fighting actors ask for, with the members this function uses.
class CombatPathManager
{
public:
    // What is kept for one path: the news about it, the request and the way that was found.
    struct QueuedPathData
    {
        BSTSmartPointer<BSActorPathingMessageQueue> queue;     // 00
        BSTSmartPointer<BSPathingRequest>           request;   // 08
        BSTSmartPointer<BSPathingSolution>          solution;  // 10
    };

    // The table of 0x8dd390: from a path to what is kept for it. The key is the address of the path, as a number.
    struct ScatterTableTraits_8dd390
    {
        typedef std::uint64_t KeyType;
        typedef QueuedPathData ValueType;
        typedef ScatterTableEntry<KeyType, ValueType> EntryType;
        typedef ScatterTableCRCHash<KeyType> HashPolicy;
        typedef ScatterTableHeapStorage<EntryType> StorageType;
    };

    // The same table with its search.
    class QueuedPathTable : public BSTScatterTable<ScatterTableTraits_8dd390>
    {
    public:
        bool Find(const std::uint64_t& a_key, QueuedPathData& a_value) const;  // callee at 0x8dda00
    };

    // Shares what is kept for a path with the caller.
    bool GetQueuedPath(std::uint64_t a_key, QueuedPathData& a_data)
    {
        BSReadLockGuard guard(pathLock);
        return queuedPaths.Find(a_key, a_data);
    }

    // Stores what is kept for a path.
    void SetQueuedPath(std::uint64_t a_key, const QueuedPathData& a_data)
    {
        BSWriteLockGuard guard(pathLock);
        NoOpPreviousValueFunctor previous;
        queuedPaths.SetAtImpl(a_key, a_data, previous);
    }

    std::uint32_t UpdatePending(const CombatPath* a_path);  // compared: 0x8dcf80

    std::uint32_t   unk00;        // 00
    BSReadWriteLock pathLock;     // 04
    std::uint32_t   unk0C[3];     // 0C
    QueuedPathTable queuedPaths;  // 18
};

// noinline: own body at 0x8dda00; the image calls it here out of line. It is compiled in skyrim/ai/combat/CombatPathManager_8dda00.cpp.
__declspec(noinline) inline bool CombatPathManager::QueuedPathTable::Find(const std::uint64_t& a_key, QueuedPathData& a_value) const
{
    const std::uint32_t hash = HashOf(a_key);
    bool found = false;
    if (kStorage.pTable) {
        const EntryType* entry = &kStorage.pTable[hash & (uiSize - 1)];
        if (entry->pNext) {
            do {
                if (entry->Key == a_key) {
                    a_value = entry->Value;
                    found = true;
                } else {
                    entry = entry->pNext;
                }
            } while (!found && entry != pSentinel);
        }
    }
    return found;
}
