// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond7af60, Record_d7af60, first, second, Entry_d7af60, entry, key, mode, object, copyKey_d7af60, retain_d7af60: GUESS(low)
#pragma once

#include <new>

extern "C" void copyKey_d7af60(void**, void* const*);
extern "C" void retain_d7af60(void*);

struct Entry_d7af60 {
    void* key;
    unsigned mode;
    void* object;

    Entry_d7af60(const Entry_d7af60& source)
    {
        copyKey_d7af60(&key, &source.key);
        mode = source.mode;
        object = source.object;
        if (!mode && object)
            retain_d7af60(object);
    }
};

struct Record_d7af60 {
    void* first;
    void* second;
    Entry_d7af60 entry;
};

Record_d7af60* Functiond7af60(Record_d7af60* dest, const Record_d7af60* source);
