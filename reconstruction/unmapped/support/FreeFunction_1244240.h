// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1244240, Record1244240, Reader1244240, tag, fields, slot0, readField, slot2, slot3, readTag: GUESS(low)
#pragma once

struct Record1244240 {
    unsigned tag;
    unsigned fields[5];
};

struct Reader1244240 {
    virtual void slot0() = 0;
    virtual void readField(unsigned*) = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void readTag(unsigned*) = 0;
};

void Function1244240(Record1244240* record, Reader1244240* reader);
