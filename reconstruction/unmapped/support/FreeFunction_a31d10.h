// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona31d10, Reference_a31d10, Record_a31d10, prefix, id, reference, first, second, WriteBase_a31d10, WriteId_a31d10, WriteField_a31d10: GUESS(low)
#pragma once

struct Reference_a31d10 {
    unsigned char prefix[20];
    unsigned id;
};

struct Record_a31d10 {
    unsigned char prefix[16];
    Reference_a31d10* reference;
    unsigned first;
    unsigned second;
};

bool WriteBase_a31d10(Record_a31d10* record, void* stream);
bool WriteId_a31d10(void* stream, unsigned id);
bool WriteField_a31d10(void* stream, unsigned* field);

bool Functiona31d10(Record_a31d10* record, void* stream);
