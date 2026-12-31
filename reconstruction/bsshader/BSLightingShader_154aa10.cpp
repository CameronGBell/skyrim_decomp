// Source exposure: mixed (community headers, sibling sources and CrashLogger PDB names through the included files; merged units of the same class; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; SetAtImpl follows a merged unit, see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x154aa10 BSLightingShader::Function154aa10
// CI hash: 0x154aa10 ?Function154aa10@BSLightingShader@@QEAAXI@Z
// Adapted bodies: UseCountTable154aa10::SetAtImpl, from the merged unmapped/support/Function_293160.cpp (CC0-1.0) as bsshader/ShaderTable_14e8390.cpp (added in this PR) has it.
//   It is defined in this unit because the engine's tables are templates, whose bodies every user sees; it is not claimed here.
// hash, table, bucket, cursor, freeSlot, home, prev: GUESS(low); the names the merged unmapped/support/Function_293160.cpp uses
// previousUses, uses, known: GUESS(low)
#include "BSLightingShader_154aa10.h"

// Stores a number under a key, the same work as the merged Function_293160::Function293160.
inline bool UseCountTable154aa10::SetAtImpl(const std::uint32_t& a_key, const std::uint32_t& a_value, bool*)
{
    const std::uint32_t hash = HashKey(a_key);
    for (;;) {
        Entry293160* table = entries;
        if (table != nullptr) {
            Entry293160* bucket = &table[hash & (capacity - 1)];
            if (bucket->next == nullptr) {
                SetEntry(bucket, a_key, a_value, sentinel);
                --freeCount;
                return true;
            }

            Entry293160* cursor = bucket;
            do {
                if (cursor->key == a_key) {
                    cursor->value = a_value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != sentinel);

            Entry293160* freeSlot = GetNewEntry(table);
            if (freeSlot != nullptr) {
                Entry293160* home = &table[HashKey(bucket->key) & (capacity - 1)];
                if (bucket == home) {
                    SetEntry(freeSlot, a_key, a_value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry293160* prev = home;
                    while (prev->next != bucket) {
                        prev = prev->next;
                    }
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry(bucket, a_key, a_value, sentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

// Counts one more use of a technique and lists the technique when it is new.
void BSLightingShader::Function154aa10(std::uint32_t a_technique)
{
    bool known;
    {
        BSAutoLock<BSSpinLock> guard(g_techniqueLock3436418);
        std::uint32_t previousUses = 0;
        known = techniqueUseCounts.GetAt(a_technique, previousUses);
        std::uint32_t uses = previousUses + 1;
        if (!known) {
            ++uses;  // the list that a new technique goes to counts as a user too
        }
        techniqueUseCounts.SetAt(a_technique, uses);
    }

    if (!known) {
        if (g_bsLightingShader_tls_0x9ec) {
            g_array_3436420.Add(a_technique);
        } else {
            BSAutoLock<BSNonReentrantSpinLock> guard(g_queuedTechniquesLock3436450);
            g_array_3436438.Add(a_technique);
        }
    }
}
