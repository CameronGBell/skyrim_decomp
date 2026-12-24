// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function116cc50, Name_116cc50, value, Reference_116cc50, Retain_116cc50, Pair_116cc50, Shared_116cc50, reference, shared, data, Record_116cc50, name, pair, owner: GUESS(low)
#pragma once

#include <new>

struct Name_116cc50
{
    const char* value;
    explicit Name_116cc50(const char* text);
    ~Name_116cc50();
};

struct Reference_116cc50;
extern void Retain_116cc50(Reference_116cc50*);

struct Shared_116cc50
{
    Reference_116cc50* reference;
    ~Shared_116cc50();

    inline Shared_116cc50(const Shared_116cc50& other)
    {
        if (other.reference) {
            Retain_116cc50(other.reference);
        }
        reference = other.reference;
    }
};

struct Pair_116cc50
{
    Shared_116cc50 shared;
    void* data;
};

struct Record_116cc50
{
    Name_116cc50 name;
    Pair_116cc50 pair;
    void* owner;
};

void Function116cc50(void* storage, void* owner, const char* text, const Pair_116cc50& source);
