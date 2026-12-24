// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x51a180 (unmapped/support/FreeFunction_51a180), same change.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Functionbe24f0, Databasebe24f0, GetManager, Release, Queue, a_to, a_from, a_entry, a_queue: GUESS(low) STANDIN
// Entrybc8780, Queuebc8780, Managerbc8780, Global32045f0, EntryHandle51a180, CountNow51a180: from the included headers, labelled there
// Adapted bodies: the compared body and the members of Databasebe24f0, from its twin 0x51a180 (reconstruction/unmapped/support/FreeFunction_51a180).
#pragma once

#include "FreeFunction_bc8780.h"
#include "FreeFunction_51a180.h"

// guess: the database whose manager is at 0x32045f0.
struct Databasebe24f0
{
    using Entry = Entrybc8780;

    static Managerbc8780* GetManager() { return static_cast<Managerbc8780*>(Global32045f0::unk); }
    static void Release(Entry* a_entry) { Functionbc8780(a_entry); }
    static void Queue(Queuebc8780& a_queue, Entry* a_entry)
    {
        a_queue.Functionbc8620(a_entry, CountNow51a180(a_queue) + 1);
    }
};

void Functionbe24f0(EntryHandle51a180<Databasebe24f0>& a_to, const EntryHandle51a180<Databasebe24f0>& a_from);  // compared: 0xbe24f0
