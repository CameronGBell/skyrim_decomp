// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function339c90, Record_339c90, prefix, kind, Read_339c90, trace_339c90_tls_0x600, output_339c90, format_339c90, Log_339c90: GUESS(low)
#pragma once

struct Record_339c90
{
    unsigned char prefix[26];
    unsigned char kind;
};

float Read_339c90(Record_339c90* record);
extern thread_local bool trace_339c90_tls_0x600;
extern void* output_339c90;
extern const char format_339c90[];
void Log_339c90(void*, const char*, ...);

bool Function339c90(Record_339c90* record, void*, void*, double* result);
