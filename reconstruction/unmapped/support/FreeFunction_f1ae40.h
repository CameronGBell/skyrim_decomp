// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf1ae40, Record_f1ae40, Pool_f1ae40, payload, limit, records, reserved, lock, Construct_f1ae40, Destroy_f1ae40, InitializeArray_f1ae40, InitializeLock_f1ae40: GUESS(low)
#pragma once

struct Record_f1ae40 {
    unsigned char payload[22];
    unsigned short limit;
};

struct Pool_f1ae40 {
    Record_f1ae40 records[513];
    unsigned char reserved[0x68];
    unsigned char lock[40];
};

extern "C" {
    void Construct_f1ae40(Record_f1ae40*);
    void Destroy_f1ae40(Record_f1ae40*);
    void InitializeArray_f1ae40(Record_f1ae40*, unsigned, unsigned, void (*)(Record_f1ae40*), void (*)(Record_f1ae40*));
    __declspec(dllimport) void InitializeLock_f1ae40(void*);
}

Pool_f1ae40* Functionf1ae40(Pool_f1ae40* pool);
