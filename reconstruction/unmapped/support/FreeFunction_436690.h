// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function436690, State_436690, Table_436690, Lock_436690, Guard_436690, table, lock, reserved, storage, held, Acquire_436690, Release_436690, Update_436690: GUESS(low)
#pragma once

struct Table_436690 {
    unsigned char storage[40];
};

struct Lock_436690 {
    unsigned char storage[8];
};

struct State_436690 {
    void* reserved;
    Table_436690 table;
    Lock_436690 lock;
};

void Acquire_436690(Lock_436690*);
void Release_436690(Lock_436690*);
bool Update_436690(Table_436690*, void*, void*, unsigned*);

struct Guard_436690 {
    Lock_436690* held;

    explicit Guard_436690(Lock_436690* lock) : held(lock)
    {
        Acquire_436690(held);
    }

    ~Guard_436690()
    {
        if (held) {
            Release_436690(held);
        }
    }
};

bool Function436690(State_436690* state, void* key, void* value);
