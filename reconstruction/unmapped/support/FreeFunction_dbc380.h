// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondbc380, ContextDbc380, context, ValueDbc380, kind, number, PrefixDbc380, unknown, SourceDbc380, fields, ExtendedDbc380, count, reserved, output, source, messageDbc380, checkDbc380, reportDbc380, releaseDbc380: GUESS(low)
#pragma once

struct ValueDbc380 {
    unsigned char kind;
    double number;
};

struct PrefixDbc380 {
    unsigned char unknown[0x20];
};

struct SourceDbc380 {
    unsigned char fields[0x48];
};

struct ExtendedDbc380 : PrefixDbc380, SourceDbc380 {
    long long count;
};

struct ContextDbc380 {
    void* reserved;
    ValueDbc380* output;
    SourceDbc380* source;
};

extern const char messageDbc380[];
bool checkDbc380(ContextDbc380*, unsigned);
void reportDbc380(ContextDbc380*, const char*, unsigned, unsigned);
void releaseDbc380(ValueDbc380*);

void Functiondbc380(ContextDbc380* context);
