// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1308dc0, State1308dc0, Record1308dc0, unknown1308dc0, item1308dc0, prefix1308dc0, lock1308dc0, record1308dc0, acquire1308dc0, release1308dc0, Guard1308dc0, mutex1308dc0: GUESS(low)
#pragma once

struct Record1308dc0 {
    unsigned char unknown1308dc0[0x930];
    void* item1308dc0;
};

struct State1308dc0 {
    unsigned char prefix1308dc0[24];
    void* lock1308dc0;
    Record1308dc0* record1308dc0;
};

void acquire1308dc0(void**);
void release1308dc0(void**);

struct Guard1308dc0 {
    void** mutex1308dc0;

    explicit Guard1308dc0(void** mutex) : mutex1308dc0(mutex)
    {
        if (mutex1308dc0)
            acquire1308dc0(mutex1308dc0);
    }

    ~Guard1308dc0()
    {
        if (mutex1308dc0)
            release1308dc0(mutex1308dc0);
    }
};

bool Function1308dc0(State1308dc0* state);
