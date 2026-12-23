// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function125b730, Base125b730, kind, id, text, detail, Initialize125b730, Destroy125b730, SetText125b730, Populate125b730: GUESS(low)
#pragma once

struct Base125b730;
void Initialize125b730(Base125b730*);
void Destroy125b730(Base125b730*);
bool SetText125b730(void*, const char*, unsigned);
void Populate125b730(Base125b730*, unsigned, const char*, void*);

struct Base125b730 {
    unsigned kind;
    unsigned id;
    char text[16];
    char detail[16];

    inline Base125b730() { Initialize125b730(this); }
    inline ~Base125b730() { Destroy125b730(this); }
};

struct Function125b730 : Base125b730 {
    Function125b730(unsigned key, const char* name);
};
