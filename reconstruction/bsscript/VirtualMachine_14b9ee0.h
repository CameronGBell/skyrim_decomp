// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the merged units bsscript/VirtualMachine_14b0e40.h, bsscript/CodeTasklet_14d16e0.h, bsscript/BSTHashMap_14ca280.cpp, bscore/BSTScatterTable.h, bscore/BSTScatterTableKernel_12b7770.h and unmapped/support/Table14c9f60.cpp, labelled there; the CrashLogger PDB names; the pinned image listing).
// Code origin: SetWaitingForLatent adapted from the cited sibling body, corrected to the pinned image listing; the table bodies follow the merged units named above
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14273e140.cpp:724
// SetWaitingForLatent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// UnlockForRunning: CRASHLOGGER_PDB(59818@2026.10.24); a method of Object there, which the merged class does not declare
// VirtualMachine_14b9ee0: GUESS(low) STANDIN; the merged VirtualMachine with the method it does not declare
// StackTable14b9ee0, Rehash14cb380, HashOf, GetNewEntry, a_table, a_entries, a_object, a_stackID, kText_1b2a910, kText_1b2a970, kText_1b2a9d0: GUESS(low)
// hash, found, entry, entries, count, mask, other, unused, owner: GUESS(low); locals of the table bodies
// lock, stack, waitingStack, context, error, text, previous, object: GUESS(low); locals of SetWaitingForLatent
// a_stack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameters
// State, kRunning, kWaitingOnLatentFunction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of Stack there, which the merged Stack does not declare
// BSTHashMap, Lookup, BSTScatterTable, SetAtImpl, ConstructEntry, Entry, NoOpPreviousValueFunctor, a_key, a_value, a_entry, a_next, a_previous, BSTSmartPointer, BSScript, Internal, VirtualMachine, VMStackID, Stack, Object, GetCRC32, WriteTrace, PostError, FormatString, runningStacksLock, allRunningStacks, waitingLatentReturns, errorLogger: from the included headers, labelled there
#pragma once

#include <cstring>
#include <new>

#include "bsscript/VirtualMachine_14b0e40.h"
#include "bsscript/CodeTasklet_14d16e0.h"

extern const char kText_1b2a910[];  // text at 0x1b2a910
extern const char kText_1b2a970[];  // text at 0x1b2a970
extern const char kText_1b2a9d0[];  // text at 0x1b2a9d0

// The stacks of the script machine by their number.
using StackTable14b9ee0 = BSTScatterTable<VMStackID, BSTSmartPointer<BSScript::Stack>>;

// Moves the entries of a table to a larger block.
void Rehash14cb380(StackTable14b9ee0& a_table);  // callee at 0x14cb380, declared only

// Copies out the stack with a number; returns whether it was there.
template <>
// noinline: own body at 0x14c9f60, compared by the merged unit unmapped/support/Table14c9f60.cpp; the image calls it out of line from SetWaitingForLatent
inline __declspec(noinline) bool BSTHashMap<VMStackID, BSTSmartPointer<BSScript::Stack>>::Lookup(const VMStackID& a_key, BSTSmartPointer<BSScript::Stack>& a_value) const
{
    std::uint32_t hash;
    GetCRC32(hash, a_key);
    bool found = false;
    if (_entries) {
        const Entry* entry = &_entries[hash & (_capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    a_value = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != _sentinel);
        }
    }
    return found;
}

// Fills an unused entry.
template <>
inline void StackTable14b9ee0::ConstructEntry(Entry* a_entry, Entry* a_next, const VMStackID& a_key, const BSTSmartPointer<BSScript::Stack>& a_value)
{
    new (&a_entry->key) VMStackID(a_key);
    new (&a_entry->value) BSTSmartPointer<BSScript::Stack>(a_value);
    a_entry->next = a_next;
}

// The hash of a stack number.
inline std::uint32_t HashOf(const VMStackID& a_key)
{
    std::uint32_t hash;
    GetCRC32(hash, a_key);
    return hash;
}

// Finds an unused entry, from the end of the block down; nothing when all are in use.
inline StackTable14b9ee0::Entry* GetNewEntry(StackTable14b9ee0& a_table, StackTable14b9ee0::Entry* a_entries)
{
    StackTable14b9ee0::Entry* found = nullptr;
    const std::uint32_t count = a_table._free;
    if (count) {
        const std::uint32_t mask = a_table._capacity - 1;
        do {
            a_table._good = (a_table._good - 1) & mask;
            StackTable14b9ee0::Entry* const entry = &a_entries[a_table._good];
            if (!entry->next) {
                found = entry;
            }
        } while (!found);
        a_table._free = count - 1;
    }
    return found;
}

// Stores a stack under its number, over one that is already there.
template <>
// noinline: own body at 0x14c5120, compared by the merged unit unmapped/support/ScatterTableTraits_14c5120.cpp; the image calls it out of line from SetWaitingForLatent
inline __declspec(noinline) bool StackTable14b9ee0::SetAtImpl(const VMStackID& a_key, const BSTSmartPointer<BSScript::Stack>& a_value, NoOpPreviousValueFunctor<BSTSmartPointer<BSScript::Stack>>& a_previous)
{
    const std::uint32_t hash = HashOf(a_key);
    for (;;) {
        if (Entry* const entries = _entries) {
            Entry* entry = &entries[hash & (_capacity - 1)];
            if (!entry->next) {
                ConstructEntry(entry, const_cast<Entry*>(_sentinel), a_key, a_value);
                --_free;
                return true;
            }
            Entry* other = entry;
            do {
                if (other->key == a_key) {
                    other->value = a_value;
                    return true;
                }
                other = other->next;
            } while (other != _sentinel);
            if (Entry* const unused = GetNewEntry(*this, entries)) {
                Entry* owner = &entries[HashOf(entry->key) & (_capacity - 1)];
                if (entry == owner) {
                    ConstructEntry(unused, entry->next, a_key, a_value);
                    entry->next = unused;
                } else {
                    // The entry here belongs to another chain: move it to the unused place and point its chain there.
                    while (owner->next != entry) {
                        owner = owner->next;
                    }
                    std::memcpy(unused, entry, sizeof(Entry));
                    owner->next = unused;
                    ConstructEntry(entry, const_cast<Entry*>(_sentinel), a_key, a_value);
                }
                return true;
            }
        }
        Rehash14cb380(*this);
    }
}

namespace BSScript
{
    // What a stack is doing; the states used here.
    enum State : std::uint32_t
    {
        kRunning = 0,
        kWaitingOnLatentFunction = 3
    };

    // Lets other stacks use a script object again.
    void UnlockForRunning(Object* a_object, const Stack* a_stack);  // callee at 0x148f380, declared only

    namespace Internal
    {
        // The script machine; the merged class lacks this method.
        class VirtualMachine_14b9ee0 : public VirtualMachine
        {
        public:
            void SetWaitingForLatent(VMStackID a_stackID);  // compared: 0x14b9ee0
        };
    }
}
