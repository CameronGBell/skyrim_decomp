// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Base126be60, data, Record126be60, link, Populate126be60: GUESS(low)
#pragma once

struct Base126be60 {
    unsigned char data[0x18];
    Base126be60(void* source);
    ~Base126be60();
};

struct Record126be60;
void Populate126be60(Record126be60* record, void* source);

struct Record126be60 : Base126be60 {
    void* link;

    explicit Record126be60(void* source);  // compared: 0x126be60
};
