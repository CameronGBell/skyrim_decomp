// Source exposure: mixed (community headers and CrashLogger PDB names through GHashSetBase.h and HeapString.h, labelled there; the pinned image listing).
// Code origin: adapted from the shared templates in GHashSetBase.h and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: KeyHash from GFixedSizeHash in GHashSetBase.h, which adapts it from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// HashTypes_dec690, KeyHash, Node, Table, a_key, data, size, hash, i: GUESS(low); the original names are not known
// HashF, GHashSetBase, GHash, GHashNode, NodeHashF, NodeRef, GHashsetCachedEntry, AutoHashAllocator, GFixedSizeHash, SetRawCapacity, Allocator, Entry, Container, BaseType, ValueType, TableType, UPInt, SPInt: from thirdparty/scaleform/GHashSetBase.h, labelled there
// Add, Alloc, CheckExpand, Clear, Free, GetEntry, IsEmpty, glog2f, kMinSize, kUnusedEntry, table, entryCount, sizeMask, nextInChain, value, a_memAddr, a_newSize, bits, newHash, lastIndex, entry: from thirdparty/scaleform/GHashSetBase.h, labelled there
// HeapString: from thirdparty/scaleform/HeapString.h, labelled there
#pragma once

#include <cstdint>

#include "GHashSetBase.h"
#include "HeapString.h"

// A map from a number of eight bytes to a string.
struct HashTypes_dec690
{
    // Hashes the bytes of the key as GFixedSizeHash does, but with the loop in the operator itself.
    struct KeyHash
    {
        // Takes the bytes of the key from the last to the first.
        UPInt operator()(const std::uint64_t& a_key) const
        {
            const std::uint8_t* data = reinterpret_cast<const std::uint8_t*>(&a_key);
            int                 size = sizeof(a_key);
            UPInt               hash = 5381;
            while (size > 0) {
                --size;
                hash = (hash << 16) + (hash << 6) - hash + data[size];
            }
            return hash;
        }
    };

    using Allocator = AutoHashAllocator<0x2>;
    using Node = GHashNode<std::uint64_t, HeapString, KeyHash>;
    using Entry = GHashsetCachedEntry<Node, Node::NodeHashF>;
    using Table = GHash<std::uint64_t, HeapString, KeyHash, Allocator>;
};

// Two functions of the base set that the growth of this table calls.
template <>
void HashTypes_dec690::Table::Container::BaseType::CheckExpand(void* a_memAddr);  // callee at 0xde82d0, compared in a unit of its own on main
template <>
HashTypes_dec690::Table::Container::BaseType::~GHashSetBase();  // callee at 0xde7450, declared only

// The grow function of this table has a body of its own.
template <>
void HashTypes_dec690::Table::Container::BaseType::SetRawCapacity(void* a_memAddr, UPInt a_newSize);  // compared: 0xdec690
