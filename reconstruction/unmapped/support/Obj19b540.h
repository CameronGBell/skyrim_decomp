// Source exposure: mixed (the pinned image listing; community declarations through the included BSFixedString.h).
// Code origin: the release loop is that of the merged unit unmapped/support/Handle19adc0.cpp; the text member comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj19b540, EntryHolder19b540, entry, name: GUESS(low) STANDIN; a reference to a shared entry together with a text; classes unknown
// Entry19adc0, Manager19adc0, Global219dee8: GUESS(low) STANDIN; declared in the merged headers
#pragma once

#include <cstddef>

#include "../../bscore/BSFixedString.h"
#include "Global219dee8.h"
#include "Handle19adc0.h"

// Holds one reference to an entry. The merged Handle19adc0 has the same release as a function of its own.
class EntryHolder19b540
{
public:
    // Drops the reference; the last one marks the entry as being released and puts it in its manager's queue.
    ~EntryHolder19b540()
    {
        Entry19adc0* const held = entry;
        if (!held) {
            return;
        }
        Manager19adc0* const manager = static_cast<Manager19adc0*>(Global219dee8::unk);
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

    Entry19adc0* entry;  // 00
};

// An entry together with a text. The merged BSTSmallArray_19aa30.h declares the same 16-byte object and destructor as
// Element19aa30, an element of a small array, but without its members.
class Obj19b540
{
public:
    ~Obj19b540();  // compared: 0x19b540

    EntryHolder19b540 entry;  // 00
    BSFixedString     name;   // 08
};
static_assert(offsetof(Obj19b540, name) == 0x8, "Obj19b540 name offset");
