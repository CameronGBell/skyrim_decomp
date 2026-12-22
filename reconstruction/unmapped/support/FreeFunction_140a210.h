// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function140a210, Record140a210, Dispatch140a210, slots, prepare, dispatch, kind, payload, g_base140a210, g_record140a210: GUESS(low)
#pragma once

struct Record140a210;
struct Dispatch140a210 {
    void (*slots[5])();
    void (*prepare)(Record140a210*);
};

struct Record140a210 {
    const Dispatch140a210* dispatch;
    unsigned kind;
    void* payload;
};

extern "C" const Dispatch140a210 g_base140a210;
extern "C" const Dispatch140a210 g_record140a210;

Record140a210* Function140a210(Record140a210* source, Record140a210* destination);  // compared: 0x140a210
