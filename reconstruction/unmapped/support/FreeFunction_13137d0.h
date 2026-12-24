// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Source13137d0, Text13137d0, Detail13137d0, Record13137d0, data, length, id, unknown, first, gap, text, last, code, detail, Copy13137d0, Code13137d0: GUESS(low)
#pragma once

struct Source13137d0
{
    unsigned id;
    unsigned char unknown[0x59c];
    void* first;
    unsigned char gap[0xb0];
    char text[0x100];
    void* last;
};

unsigned Code13137d0(unsigned id);
struct Text13137d0;
void Copy13137d0(Text13137d0* out, const char* source, unsigned limit);

struct Text13137d0
{
    char* data;
    unsigned length;

    explicit Text13137d0(const char* source) : data(nullptr), length(0)
    {
        Copy13137d0(this, source, 0);
    }
    ~Text13137d0();
};

struct Detail13137d0
{
    explicit Detail13137d0(Source13137d0* source);
};

struct Record13137d0
{
    void* first;
    Text13137d0 text;
    void* last;
    unsigned code;
    alignas(8) Detail13137d0 detail;
    explicit Record13137d0(Source13137d0* source);
};
