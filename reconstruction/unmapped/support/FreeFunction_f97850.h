// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf97850, Collection_f97850, Dispatch_f97850, reserved, count, unused, resolve, dispatch, unknown, entries, storage, FindValue_f97850: GUESS(low)
#pragma once

struct Collection_f97850;

struct Dispatch_f97850 {
    void* reserved[57];
    unsigned short (*count)(Collection_f97850*);
    void* unused[6];
    unsigned (*resolve)(Collection_f97850*, unsigned short);
};

struct Collection_f97850 {
    const Dispatch_f97850* dispatch;
    void* unknown[3];
    void* entries;
    void* storage;
};

extern "C" const unsigned* FindValue_f97850(void* storage);

unsigned Functionf97850(Collection_f97850* collection, unsigned short index);
