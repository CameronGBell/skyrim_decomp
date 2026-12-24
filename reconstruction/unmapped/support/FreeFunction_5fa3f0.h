// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5fa3f0, Record_5fa3f0, Resource_5fa3f0, Manager_5fa3f0, g_manager_5fa3f0, Release_5fa3f0, Find_5fa3f0, Apply_5fa3f0, data, first, second, index, tag: GUESS(low)
#pragma once

struct Resource_5fa3f0;
extern "C" void Release_5fa3f0(Resource_5fa3f0*);

struct Resource_5fa3f0 {
    unsigned char data[24];

    ~Resource_5fa3f0() { Release_5fa3f0(this); }
};

struct Record_5fa3f0 {
    void* tag;
    Resource_5fa3f0 first;
    Resource_5fa3f0 second;

    Record_5fa3f0();
};

struct Manager_5fa3f0 {
    void* tag;
    void* index;
};

extern "C" Manager_5fa3f0* g_manager_5fa3f0;
bool Find_5fa3f0(void**, void*, Record_5fa3f0*);
void Apply_5fa3f0(Manager_5fa3f0*, unsigned, Record_5fa3f0*);

void Function5fa3f0(unsigned id, void* key);  // compared: 0x5fa3f0
