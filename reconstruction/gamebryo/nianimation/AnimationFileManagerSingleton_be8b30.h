// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers: CrashLogger PDB names and layouts, community declarations, sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationHandle_be8b30, kLastHolder, kQueued, held, manager, current, expected, done: GUESS(low)
// AnimationFileManagerSingleton_be87d0, Unk_05: from AnimationFileManagerSingleton_be87d0.h, labelled there; Handlebeb180, Entrybeb180, Managerbeb180, Global32045f0: from unmapped/support/Handlebeb180.h, labelled there
// Adapted bodies: AnimationHandle_be8b30::~AnimationHandle_be8b30, from QueuedEntryHandle::~QueuedEntryHandle (the merged unmapped/support/QueuedEntryHandle_beaf00.h)
#pragma once

#include "AnimationFileManagerSingleton_be7920.h"
#include "AnimationFileManagerSingleton_be87d0.h"

// Holds an animation file while a function works with it. The merged Handlebeb180 has no constructor and no destructor.
class AnimationHandle_be8b30 : public Handlebeb180
{
public:
    static constexpr long kLastHolder = 0x30000001;  // the state of an entry with one holder left
    static constexpr long kQueued = 0x40000000;      // the state of an entry that waits in the queue

    AnimationHandle_be8b30() { entry = nullptr; }

    // Gives up one holder; the last one queues the entry.
    ~AnimationHandle_be8b30()
    {
        Entrybeb180* const held = entry;
        if (!held) {
            return;
        }
        Managerbeb180* const manager = static_cast<Managerbeb180*>(Global32045f0::unk);
        long                 current = held->state;
        bool                 done;
        do {
            const long expected = current;
            if (expected == kLastHolder) {
                current = held->CompareExchangeState(kQueued, expected);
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
};
