// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function39d850, Record_39d850, flag, Text_39d850, data, text, unknown, first, second, third, mode, a, b, c, d, SetText_39d850, g_default_39d850: GUESS(low)
#pragma once

struct Record_39d850
{
    unsigned char flag;
    struct Text_39d850 { const char* data; } text;
    unsigned long long unknown;
    unsigned short first, second, third;
    unsigned char mode;
    unsigned a, b, c, d;
};

extern "C" const char g_default_39d850[];
extern "C" bool SetText_39d850(Record_39d850::Text_39d850* destination, const char* source, unsigned length);

void Function39d850(Record_39d850* dst, const Record_39d850* src);
