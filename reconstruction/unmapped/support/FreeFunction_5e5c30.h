// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5e5c30, Clock_5e5c30, prefix, tick, State_5e5c30, reserved, pending, Record_5e5c30, id, Result_5e5c30, storage, clock_5e5c30, manager_5e5c30, Ready_5e5c30, Lookup_5e5c30, Submit_5e5c30, Reset_5e5c30: GUESS(low)
#pragma once

struct Clock_5e5c30
{
    unsigned char prefix[12];
    unsigned tick;
};

struct State_5e5c30
{
    unsigned char prefix[160];
    unsigned tick;
    unsigned char reserved[5];
    bool pending;
};

struct Record_5e5c30
{
    unsigned char prefix[20];
    unsigned id;
};

extern Clock_5e5c30* clock_5e5c30;
extern void* manager_5e5c30;
bool Ready_5e5c30(State_5e5c30*);
Record_5e5c30* Lookup_5e5c30(unsigned);
struct Result_5e5c30
{
    unsigned long long storage[2];
};

void Submit_5e5c30(void*, Result_5e5c30*, unsigned, unsigned, unsigned, bool);
void Reset_5e5c30(State_5e5c30*, bool);

void Function5e5c30(State_5e5c30* state);
