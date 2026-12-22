// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1263280, Base1263280, storage, Record1263280, link, Load1263280: GUESS(low)
#pragma once

#include <new>

struct Base1263280 {
    Base1263280();
    ~Base1263280();
    unsigned char storage[24];
};

struct Record1263280;
void Load1263280(Record1263280*, const void*);

struct Record1263280 : Base1263280 {
    void* link;

    explicit Record1263280(const void* source) : link(nullptr)
    {
        Load1263280(this, source);
    }
};

Record1263280* Function1263280(void* destination, const void* source);
