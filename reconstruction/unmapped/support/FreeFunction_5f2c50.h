// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Text5f2c50, Assign5f2c50, text, source, length, data, lengths, Initialize5f2c50, Record5f2c50, id, name, flags, unknown, detail, Function5f2c50, record: GUESS(low)
#pragma once

struct Text5f2c50;
bool Assign5f2c50(Text5f2c50* text, const char* source, unsigned length);

struct Text5f2c50 {
    char* data;
    unsigned lengths;

    inline void Initialize5f2c50(const char* source)
    {
        data = nullptr;
        lengths = 0;
        Assign5f2c50(this, source, 0);
    }
};

struct Record5f2c50 {
    unsigned id;
    Text5f2c50 name;
    unsigned flags;
    unsigned char unknown[12];
    Text5f2c50 detail;
};

Record5f2c50* Function5f2c50(Record5f2c50* record, unsigned id, const char* name, unsigned flags);
