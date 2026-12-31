// Source exposure: mixed (community headers and CrashLogger PDB names through the included files; merged units of the same class; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; GetAt and RemoveAt follow a merged unit, see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x154ad10 BSLightingShader::Function154ad10
// CI hash: 0x154ad10 ?Function154ad10@BSLightingShader@@QEAAXI@Z
// Adapted bodies: GetAt, RemoveAt, from the merged bsscript/PathingCallbackMgr_9c2260.cpp; the entries here hold plain numbers.
// GetAt, RemoveAt: GUESS(low); the names the merged bsscript/PathingCallbackMgr_9c2260.cpp uses
// DropUse, a_shader, a_usesLeft, a_map, a_key, a_value, usesLeft, replaced: GUESS(low)
#include "BSLightingShader_154ad10.h"

#include <cstring>

// Copies the number stored under a key; false when the key is not in the table.
inline bool GetAt(const Function_293160& a_map, std::uint32_t a_key, std::uint32_t& a_value)
{
    const std::uint32_t hash = HashKey(a_key);
    bool found = false;
    if (a_map.entries) {
        const Function_293160::Entry293160* entry = &a_map.entries[hash & (a_map.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    a_value = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != a_map.sentinel);
        }
    }
    return found;
}

// Takes a key out of the table; the next entry of the chain moves up into the hole.
inline bool RemoveAt(Function_293160& a_map, std::uint32_t a_key)
{
    const std::uint32_t hash = HashKey(a_key);
    bool found = false;
    if (a_map.entries) {
        Function_293160::Entry293160* entry = &a_map.entries[hash & (a_map.capacity - 1)];
        if (entry->next) {
            Function_293160::Entry293160* previous = nullptr;
            do {
                if (entry->key == a_key) {
                    found = true;
                    Function_293160::Entry293160* const next = entry->next;
                    if (next == a_map.sentinel) {
                        if (previous) {
                            previous->next = a_map.sentinel;
                        }
                        entry->next = nullptr;
                    } else {
                        // NOTE: original clears the link although the copy overwrites it.
                        entry->next = nullptr;
                        memcpy_s(entry, sizeof(*entry), next, sizeof(*next));
                        next->next = nullptr;
                    }
                    ++a_map.freeCount;
                } else {
                    previous = entry;
                    entry = entry->next;
                }
            } while (!found && entry != a_map.sentinel);
        }
    }
    return found;
}

// Counts one use of a technique less; true when other uses are left, whose number goes to a_usesLeft.
// The last use hands the pixel shader over to be released and forgets the count.
inline bool DropUse(BSLightingShader& a_shader, std::uint32_t a_technique, std::uint32_t& a_usesLeft)
{
    if (!GetAt(a_shader.techniqueUseCounts, a_technique, a_usesLeft)) {
        return false;
    }
    if (--a_usesLeft == 0) {
        g_global32309e0->Function1562af0(a_technique, &a_shader.pixelShaders);
        RemoveAt(a_shader.techniqueUseCounts, a_technique);
        return false;
    }
    return true;
}

// Gives up one use of a technique and stores how many are left.
void BSLightingShader::Function154ad10(std::uint32_t a_technique)
{
    BSSpinLockGuard guard(g_techniqueLock3436418);
    std::uint32_t usesLeft;
    if (DropUse(*this, a_technique, usesLeft)) {
        bool replaced;  // the table takes it but never sets it
        techniqueUseCounts.Function293160(a_technique, usesLeft, &replaced);
    }
}
