// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6054e0, Action_6054e0, Table_6054e0, slots, destroy, table, Storage_6054e0, local, action, Contents_6054e0, contents, Object_6054e0, header, state, storage, Reset_6054e0, Dispose_6054e0, Clear_6054e0, Free_6054e0: GUESS(low)
#pragma once

struct Action_6054e0;
struct Table_6054e0 {
    void (*slots[4])();
    void (*destroy)(Action_6054e0*, bool);
};

struct Action_6054e0 {
    Table_6054e0* table;
};

struct Storage_6054e0 {
    char local[56];
    Action_6054e0* action;

    void Dispose_6054e0()
    {
        if (action) {
            action->table->destroy(action, static_cast<void*>(action) != local);
            action = nullptr;
        }
    }
};

extern "C" void Clear_6054e0(void*);

extern "C" void Free_6054e0(void*, unsigned long long);

struct Contents_6054e0 {
    char state[48];
    Storage_6054e0 storage;

    void Reset_6054e0()
    {
        storage.Dispose_6054e0();
        Clear_6054e0(state);
    }
};

struct Object_6054e0 {
    void* header;
    Contents_6054e0 contents;
};

void Function6054e0(Object_6054e0* object, unsigned char release);
