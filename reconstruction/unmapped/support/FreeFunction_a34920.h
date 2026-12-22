// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona34920, Record_a34920, Reader_a34920, ReaderOps_a34920, prefix, value, flag, ops, slots, read, ReadBase_a34920, ReadValue_a34920, ReadFlag_a34920, version: GUESS(low)
#pragma once

struct Record_a34920 {
    unsigned char prefix[16];
    unsigned value;
    unsigned char flag;
};

struct Reader_a34920;
struct ReaderOps_a34920 {
    void* slots[4];
    int (*read)(Reader_a34920*, unsigned, unsigned char*);
};

struct Reader_a34920 {
    const ReaderOps_a34920* ops;
};

extern "C" bool ReadBase_a34920(Record_a34920*, Reader_a34920*, unsigned);
extern "C" bool ReadValue_a34920(Reader_a34920*, unsigned*);

bool Functiona34920(Record_a34920* record, Reader_a34920* reader, unsigned version);
