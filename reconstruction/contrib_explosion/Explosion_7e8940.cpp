// Source exposure: mixed (the pinned image listing; community declarations, names only; the Fallout 3 and Fallout 4 siblings, named by the origin check only; a function size from the CrashLogger PDB, no names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports BSSimpleList::PushFront as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:466 and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:59286 (CC0-1.0), and BSSimpleList::operator new as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_c_o2_mnipoint3copy.cpp:251 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// 0x7e8940 Explosion::Function7e8940
#include "Explosion_7e8940.h"

// Records a value for a key. The walk picks a slot to reuse, the first entry and then any later one
// with a lower value, and ends early only when the slot holds the key. If it passed two or more
// entries, the slot takes the key and value; otherwise a new entry goes in front of the list, so a
// key held by the first entry, or by an entry that was never picked, can end up listed twice.
void Explosion::Function7e8940(KeyedValueList7e8940* a_records, std::int32_t a_key, float a_value)
{
    AutoMemContext context(kMemoryContext);

    std::int32_t      count = 0;
    KeyedValue7e8940* slot = nullptr;
    BSSimpleList<KeyedValue7e8940*>* node = &a_records->entries;
    while (node) {
        if (node->IsEmptyNode() || (slot && slot->key == a_key)) {
            break;
        }
        ++count;
        KeyedValue7e8940* entry = node->item;
        node = node->next;
        // BUG: original tests the slot's key where the new entry's key was surely meant; the loop head has already left when
        // the slot holds the key, so this part is always true and the key's own entry is picked only for a lower value.
        if (!(slot && slot->value <= entry->value && slot->key != a_key)) {
            slot = entry;
        }
    }

    if (slot && count >= 2) {
        slot->key = a_key;
        slot->value = a_value;
    } else {
        KeyedValue7e8940* entry = KeyedValue7e8940::Create(a_key, a_value);
        a_records->entries.PushFront(entry);
    }
}
