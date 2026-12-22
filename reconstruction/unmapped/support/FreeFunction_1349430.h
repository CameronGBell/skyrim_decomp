// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1349430, Text1349430, Entry1349430, List1349430, storage, length, data, kind, value, text, begin, end, limit, CopyText1349430, Grow1349430: GUESS(low)
#pragma once

struct Text1349430 {
    void* storage;
    unsigned long long length;
    char data[504];
};

struct Entry1349430 {
    unsigned kind;
    void* value;
    Text1349430 text;
};

struct List1349430 {
    Entry1349430* begin;
    Entry1349430* end;
    Entry1349430* limit;
};

extern "C" void CopyText1349430(Text1349430*, const char*, unsigned long long);
extern "C" void Grow1349430(List1349430*, Entry1349430*, const Entry1349430*);

void Function1349430(List1349430* list, const Entry1349430* source);
