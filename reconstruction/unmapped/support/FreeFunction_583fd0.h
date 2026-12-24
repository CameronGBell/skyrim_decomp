// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Record_583fd0, Text_583fd0, List_583fd0, Lock_583fd0, State_583fd0, Pair_583fd0, Assign_583fd0, data, size, storage, text, list, pair, lock, state, tail: GUESS(low)
#pragma once

struct Text_583fd0;
bool Assign_583fd0(Text_583fd0*, const char*, unsigned);

struct Text_583fd0 {
    char* data;
    unsigned size;
    explicit Text_583fd0(const char* name) : data(nullptr), size(0) {
        Assign_583fd0(this, name, 0);
    }
    ~Text_583fd0();
};

struct List_583fd0 {
    void* storage[3];
    ~List_583fd0();
};

struct Lock_583fd0 {
    void* storage[2];
    Lock_583fd0();
    ~Lock_583fd0();
};

struct State_583fd0 {
    void* storage;
    State_583fd0();
};

struct Pair_583fd0 {
    Lock_583fd0 lock;
    State_583fd0 state;
};

struct Record_583fd0 {
    Text_583fd0 text;
    List_583fd0 list;
    Pair_583fd0 pair;
    void* tail;

    explicit Record_583fd0(const char* name);
};
