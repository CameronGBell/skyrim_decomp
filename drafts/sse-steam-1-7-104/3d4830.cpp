// Near miss: 44.01% | register-schedule
// Source exposure: mixed (community declarations, project headers, CrashLogger PDB names and the pinned image listing).
// Code origin: quest cleanup with the handle release adapted from the project source credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d4830 TESQuest::Function3d4830
// Adapted bodies: handle release from reconstruction/bssystem/BSPointerHandleManager_1c7bb0.cpp (7d4b01e83f4, MIT).
#include "include/3d4830/TESQuest_3d4830.h"

// Clear each occupied slot before freeing the table and resetting its counts.
template <class K, class V>
static inline void ClearAliasMap(BSTHashMap<K, V>& a_map)
{
    auto& table = a_map.table;
    auto* item = table.kStorage.pTable;
    if (item) {
        for (std::uint32_t count = table.uiSize; count; ++item) {
            --count;
            if (item->pNext) {
                ClearAliasPair(item->Key, item->Value);
                item->pNext = nullptr;
            }
        }
        table.kStorage.Free(table.kStorage.pTable);
        table.kStorage.pTable = nullptr;
        table.uiSize = 0;
        table.uiFree = 0;
        table.uiLastFree = 0;
    }
}

// Release temporary references and empty both alias tables while holding the quest lock.
void TESQuest::Function3d4830()
{
    BSWriteLockGuard guard(aliasAccessLock);
    for (auto it = refAliasMap.BeginImpl(); it != refAliasMap.EndImpl();) {
        std::uint32_t handle = g_invalidHandle219e55c;
        it.GetValue(handle);
        ++it;

        NiPointer<TESObjectREFR> ref;
        Function17ebe0(handle, ref);
        if (ref && (ref->formFlags & TESForm::RecordFlags::kTemporary)) {
            const std::uint32_t saved = handle;
            if (ref->parentCell) {
                std::uint32_t copy = saved;
                Function2c01d0(ref->parentCell, copy);
            }
            Function1675c0(&ref->extraList, 0, 0);

            if (saved) {
                BSWriteLockGuard lock(g_handleLock);
                const std::uint32_t index = saved & kIndexMask;
                const std::uint32_t age = saved & kAgeMask;
                HandleTableEntry& entry = g_handleTable[index];
                if ((entry.flags & kInUseMask) != 0 && (entry.flags & kAgeMask) == age) {
                    entry.ptr.ptr->ClearHandleEntryIndex();
                    entry.ptr.Reset();
                    entry.flags &= ~kInUseMask;

                    if (g_freeListTail == kInvalidFreeIndex) {
                        g_freeListHead = index;
                    } else {
                        g_handleTable[g_freeListTail].SetNextFree(index);
                    }
                    entry.SetNextFree(index);
                    g_freeListTail = index;
                }
            }
        }
    }

    ClearAliasMap(refAliasMap);
    ClearAliasMap(unk0A0);
    startEventData = nullptr;
}
