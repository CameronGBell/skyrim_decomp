// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Writer1244990, Methods1244990, unknown, writeCount, methods, Record1244990, storage, Array1244990, records, count, Group1244990, array, tail, WriteRecord1244990, WriteTail1244990, Function1244990, group, writer: GUESS(low)
#pragma once

struct Writer1244990;
struct Methods1244990 {
    void (*unknown[4])();
    void (*writeCount)(Writer1244990*, unsigned);
};
struct Writer1244990 { const Methods1244990* methods; };
struct Record1244990 { char storage[36]; };
struct Array1244990 {
    Record1244990* records;
    unsigned long long unknown;
    unsigned count;
};
struct Group1244990 {
    Array1244990* array;
    unsigned long long tail;
};

void WriteRecord1244990(Record1244990*, Writer1244990*);
void WriteTail1244990(unsigned long long*, Writer1244990*);

void Function1244990(Group1244990* group, Writer1244990* writer);
