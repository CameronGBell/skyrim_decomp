// Source exposure: mixed (the pinned image listing; community declarations through the included BSFixedString.h).
// Code origin: the release loop is that of the merged unit unmapped/support/Handle42a5f0.cpp; the rest follows unmapped/support/Obj19b540.h, the same class for another manager.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj42b3b0, EntryHolder42b3b0, entry, name: GUESS(low) STANDIN; a reference to a shared entry together with a text; classes unknown
// Entry42a5f0, Manager42a5f0, Global31e1180: GUESS(low) STANDIN; declared in the merged headers
#pragma once

#include <cstddef>

#include "../../bscore/BSFixedString.h"
#include "Global31e1180.h"
#include "Handle42a5f0.h"

// Holds one reference to an entry. The merged Handle42a5f0 has the same release as a function of its own.
class EntryHolder42b3b0
{
public:
    // Drops the reference; the last one marks the entry as being released and puts it in its manager's queue.
    ~EntryHolder42b3b0()
    {
        Entry42a5f0* const held = entry;
        if (!held) {
            return;
        }
        Manager42a5f0* const manager = static_cast<Manager42a5f0*>(Global31e1180::unk);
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

    Entry42a5f0* entry;  // 00
};

class Obj42b3b0
{
public:
    ~Obj42b3b0();  // compared: 0x42b3b0

    EntryHolder42b3b0 entry;  // 00
    BSFixedString     name;   // 08
};
static_assert(offsetof(Obj42b3b0, name) == 0x8, "Obj42b3b0 name offset");
