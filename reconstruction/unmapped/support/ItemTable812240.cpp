// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; helper bodies as named below follow merged units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x812240 ItemTable812240::Ask
// CI hash: 0x812240 ?Ask@ItemTable812240@@QEBA_NPEBUItemData812240@@PEAX1@Z
// Adapted bodies: ItemMap812240::Find and Ask follow the merged unmapped/support/FreeFunction_8127e0.h and skyrim/ai/combat/CombatTargetMap_85be50.cpp.
#include "ItemTable812240.h"

// Asks the item kept for the data, or a new one when the table has none, while the table is locked for reading.
bool ItemTable812240::Ask(const ItemData812240* a_data, void* a_first, void* a_second) const
{
    bool                  result;
    const BSReadLockGuard guard(lock);
    const std::uint32_t   key = a_data->key;
    TableItem812240*      item;
    if (items.Find(key, item)) {
        result = item->Ask8116f0(a_first, a_second);
    } else {
        const TableItem812240 empty(a_data);
        result = empty.Ask8116f0(a_first, a_second);
    }
    return result;
}
