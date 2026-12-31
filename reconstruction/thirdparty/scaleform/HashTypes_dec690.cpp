// Source exposure: mixed (community headers and CrashLogger PDB names through GHashSetBase.h and HeapString.h, labelled there; the pinned image listing).
// Code origin: adapted from the shared template in GHashSetBase.h and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdec690 GHashSetBase::SetRawCapacity, HashTypes_dec690::Table
// CI hash: 0xdec690 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@_KVHeapString@@UKeyHash@HashTypes_dec690@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@_KVHeapString@@UKeyHash@HashTypes_dec690@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: GHashSetBase::SetRawCapacity from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), GHashSetBase.h:582, by way of the shared GHashSetBase.h here.
#include "HashTypes_dec690.h"

// Builds a table with room for a_newSize entries, rounded up to a power of two and at least eight, and moves every value
// over: the shared body with one difference: the hash of a value is taken here, before the value is handed to Add.
template <>
void HashTypes_dec690::Table::Container::BaseType::SetRawCapacity(void* a_memAddr, UPInt a_newSize)
{
    using Allocator = HashTypes_dec690::Allocator;
    using Entry = HashTypes_dec690::Entry;
    using HashF = HashTypes_dec690::Node::NodeHashF;

    if (a_newSize == 0) {
        Clear();
        return;
    }

    if (a_newSize < kMinSize) {
        a_newSize = kMinSize;
    } else {
        const int bits = static_cast<int>(glog2f(static_cast<float>(a_newSize - 1)) + 1.0f);
        a_newSize = UPInt(1) << bits;
    }

    GHashSetBase newHash;
    newHash.table = static_cast<TableType*>(Allocator::Alloc(a_memAddr, sizeof(TableType) + sizeof(Entry) * a_newSize));
    newHash.table->entryCount = 0;
    newHash.table->sizeMask = a_newSize - 1;

    // Every slot starts out unused.
    for (SPInt i = 0; i != static_cast<SPInt>(a_newSize); ++i) {
        newHash.GetEntry(i).nextInChain = kUnusedEntry;
    }

    if (table) {
        const UPInt lastIndex = table->sizeMask;
        for (UPInt i = 0; i <= lastIndex; ++i) {
            Entry& entry = GetEntry(i);
            if (!entry.IsEmpty()) {
                newHash.Add(a_memAddr, entry.value, HashF()(entry.value));
                entry.Clear();
            }
        }
        Allocator::Free(table);
    }

    // The new table changes hands; newHash is left without one.
    table = newHash.table;
    newHash.table = nullptr;
}

// The shared member is written inside its class, so it is inline, and this compiler treats the specialisation above the
// same way. Nothing here calls it, so this line asks for its body; without the line the file holds no such function.
template void HashTypes_dec690::Table::Container::BaseType::SetRawCapacity(void* a_memAddr, UPInt a_newSize);
