// Source exposure: mixed (the pinned image listing; community declarations through the included BSFixedString.h).
// Code origin: the release loop is that of the merged unit unmapped/support/Handlebc62a0.cpp; the rest follows unmapped/support/Obj19b540.h of pull request 3682, the same class for another manager.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objbc6940, EntryHolderbc6940, entry, name: GUESS(low) STANDIN; a reference to a shared entry together with a text; classes unknown
// Entrybc62a0, Managerbc62a0, Global32045f0: GUESS(low) STANDIN; declared in the merged headers
#pragma once

#include <cstddef>

#include "../../bscore/BSFixedString.h"
#include "Global32045f0.h"
#include "Handlebc62a0.h"

// Holds one reference to an entry. The merged Handlebc62a0 has the same release as a function of its own.
class EntryHolderbc6940
{
public:
    // Drops the reference; the last one marks the entry as being released and puts it in its manager's queue.
    ~EntryHolderbc6940()
    {
        Entrybc62a0* const held = entry;
        if (!held) {
            return;
        }
        Managerbc62a0* const manager = static_cast<Managerbc62a0*>(Global32045f0::unk);
        long current = held->state;
        bool done;
        do {
            const long expected = current;
            if (expected == 0x30000001) {
                current = held->CompareExchangeState(0x40000000, expected);
                if (current == expected) {
                    manager->queue.Enqueue(held);
                    return;
                }
                done = false;
            } else {
                current = held->CompareExchangeState(expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }

    Entrybc62a0* entry;  // 00
};

class Objbc6940
{
public:
    ~Objbc6940();  // compared: 0xbc6940

    EntryHolderbc6940 entry;  // 00
    BSFixedString     name;   // 08
};
static_assert(offsetof(Objbc6940, name) == 0x8, "Objbc6940 name offset");
