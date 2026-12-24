// Source exposure: binary-analysis (pinned image listing and standard headers only).
// Code origin: reconstruction from the pinned image listing; a twin of 0x27b300 (unmapped/support/Function_27b300.cpp), with its own table layout
// SPDX-License-Identifier: CC0-1.0
// 0x6c24d0 Function6c24d0
// CI hash: 0x6c24d0 ?Function6c24d0@@YA_NPEAVTable6c24d0@@AEBIPEA_K@Z
// Adapted bodies: the compared body, the same as that of its twin 0x27b300 (unmapped/support/Function_27b300.cpp)
#include "FreeFunction_6c24d0.h"

// Finds a key in the chained table, returns its value and removes the entry.
bool Function6c24d0(Table6c24d0* a_this, const std::uint32_t& a_key, std::uint64_t* a_outVal)
{
    std::uint32_t hash;
    HashKeyce2570(&hash, a_key);
    bool found = false;
    if (a_this->entries) {
        Entry6c24d0* cur = &a_this->entries[hash & (a_this->capacity - 1)];
        if (cur->next != nullptr) {
            Entry6c24d0* prev = nullptr;
            std::uint32_t key = a_key;
            do {
                if (cur->key == key) {
                    *a_outVal = cur->val;
                    found = true;
                    Entry6c24d0* next = cur->next;
                    if (next == a_this->sentinel) {
                        if (prev) {
                            prev->next = a_this->sentinel;
                        }
                        cur->next = nullptr;
                    } else {
                        cur->next = nullptr;
                        memcpy_s(cur, sizeof(Entry6c24d0), next, sizeof(Entry6c24d0));
                        next->next = nullptr;
                    }
                    ++a_this->freeCount;
                } else {
                    prev = cur;
                    cur = cur->next;
                }
            } while (!found && cur != a_this->sentinel);
        }
    }
    return found;
}
