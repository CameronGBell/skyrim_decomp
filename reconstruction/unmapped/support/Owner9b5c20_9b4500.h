// Source exposure: mixed (the pinned image listing; through BSFixedString.h, BSSpinLockGuard_14b8dd0.h, ModelLoader_196d50.h, ClassTypeLeaf545380.h, Owner9b5c20_9b40a0.h and Owner9b5c20_9b5c20.h, community headers and sibling symbol-file names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing, adapted from 0x9b40a0 (unmapped/support/Owner9b5c20_9b40a0.h).
// Adapted bodies: FindShared9b4500, from 0x9b40a0 (FindShared9b40a0).
// FindShared9b4500, a_table, T, Tag: GUESS(low)
// a_key, a_value, node, hash, Node9b40a0, key, next, Node9b40a0::value: from unmapped/support/Owner9b5c20_9b40a0.h, labelled there
// Map9b5c20, SharedPtr9b5c20, table, entries, size, sentinel, ptr: from unmapped/support/Owner9b5c20_9b5c20.h, labelled there
// HashKey: from bscore/ModelLoader_196d50.h, labelled there
#pragma once

#include <cstdint>

#include "Owner9b5c20_9b40a0.h"
#include "Owner9b5c20_9b5c20.h"

// Hands out the object stored under a key in one of the tables that an object of the owner holds; says whether there is one.
// NOTE: the same lookup as FindShared9b40a0, repeated because that one takes a SharedTable9b5c20 and these tables are a Map9b5c20.
template <class T, class Tag>
inline bool FindShared9b4500(const Map9b5c20<Tag>& a_table, std::uint32_t a_key, SharedPtr9b5c20<T>& a_value)
{
    std::uint32_t hash;
    HashKey(&hash, a_key);
    Node9b40a0<T>* const entries = static_cast<Node9b40a0<T>*>(a_table.table.entries);
    if (entries) {
        Node9b40a0<T>* node = &entries[hash & (a_table.table.size - 1)];
        if (node->next) {
            do {
                if (node->key == a_key) {
                    if (node->value) {
                        a_value = node->value.ptr;
                        return true;
                    }
                    return false;
                }
                node = node->next;
            } while (node != a_table.table.sentinel);
        }
    }
    return false;
}
