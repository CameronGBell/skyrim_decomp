// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Record_141fd0, data, Assign_141fd0, Function141fd0: GUESS(low)
#pragma once

struct Record_141fd0 {
    unsigned char data[0x170];
};

extern "C" void Assign_141fd0(Record_141fd0*, Record_141fd0*);

Record_141fd0* Function141fd0(Record_141fd0* first, Record_141fd0* last, Record_141fd0* end);
