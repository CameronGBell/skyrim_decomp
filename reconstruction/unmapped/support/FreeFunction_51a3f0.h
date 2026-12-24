// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x51a180 (unmapped/support/FreeFunction_51a180), same change.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Function51a3f0, Database51a3f0, GetManager, Release, Queue, a_to, a_from, a_entry, a_queue: GUESS(low) STANDIN
// Entry514e00, Queue514e00, Manager514e00, Global31fd0e8, EntryHandle51a180, CountNow51a180: from the included headers, labelled there
// Adapted bodies: the compared body and the members of Database51a3f0, from its twin 0x51a180 (reconstruction/unmapped/support/FreeFunction_51a180).
#pragma once

#include "FreeFunction_514e00.h"
#include "FreeFunction_51a180.h"

// guess: the database whose manager is at 0x31fd0e8.
struct Database51a3f0
{
    using Entry = Entry514e00;

    static Manager514e00* GetManager() { return static_cast<Manager514e00*>(Global31fd0e8::unk); }
    static void Release(Entry* a_entry) { Function514e00(a_entry); }
    static void Queue(Queue514e00& a_queue, Entry* a_entry)
    {
        a_queue.Function514ca0(a_entry, CountNow51a180(a_queue) + 1);
    }
};

void Function51a3f0(EntryHandle51a180<Database51a3f0>& a_to, const EntryHandle51a180<Database51a3f0>& a_from);  // compared: 0x51a3f0
