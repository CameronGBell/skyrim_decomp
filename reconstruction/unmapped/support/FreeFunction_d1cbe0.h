// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond1cbe0, Shared_d1cbe0, prefix_d1cbe0, countFlags_d1cbe0, Object_d1cbe0, table_d1cbe0, unknown_d1cbe0, body_d1cbe0, first_d1cbe0, second_d1cbe0, group_d1cbe0, shared_d1cbe0, reserved_d1cbe0, tail_d1cbe0, dispatch_d1cbe0, ClearTail_d1cbe0, Release_d1cbe0, ClearGroup_d1cbe0, ClearSecond_d1cbe0, ClearFirst_d1cbe0, ClearBody_d1cbe0, ClearBase_d1cbe0: GUESS(low)
#pragma once

struct Shared_d1cbe0 {
    unsigned char prefix_d1cbe0[16];
    unsigned countFlags_d1cbe0;
};
struct Object_d1cbe0 {
    const void* table_d1cbe0;
    unsigned long long unknown_d1cbe0;
    unsigned char body_d1cbe0[0x4f0];
    void* first_d1cbe0;
    void* second_d1cbe0;
    unsigned char group_d1cbe0[0x40];
    Shared_d1cbe0* shared_d1cbe0;
    void* reserved_d1cbe0;
    unsigned char tail_d1cbe0[1];
};

extern "C" {
extern const void* const dispatch_d1cbe0[];
void ClearTail_d1cbe0(void*);
void Release_d1cbe0(Shared_d1cbe0*);
void ClearGroup_d1cbe0(void*);
void ClearSecond_d1cbe0(void**);
void ClearFirst_d1cbe0(void**);
void ClearBody_d1cbe0(void*);
void ClearBase_d1cbe0(Object_d1cbe0*);
}

void Functiond1cbe0(Object_d1cbe0* object);
