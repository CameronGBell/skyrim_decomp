// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7bd4a0, Record_7bd4a0, fields, tag, Transfer_7bd4a0, Finish_7bd4a0: GUESS(low)
#pragma once

struct Record_7bd4a0 {
    unsigned tag;
    unsigned fields[3];
};

extern "C" void Transfer_7bd4a0(void*, void*, unsigned, unsigned);
extern "C" void Finish_7bd4a0(void*, Record_7bd4a0*);

void Function7bd4a0(Record_7bd4a0* record, void* stream);
