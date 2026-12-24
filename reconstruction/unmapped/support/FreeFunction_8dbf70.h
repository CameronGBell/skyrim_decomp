// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8dbf70, Record8dbf70, key, payload, value, tail, WriteKey8dbf70, WritePayload8dbf70, WriteBlock8dbf70, WriteTail8dbf70: GUESS(low)
#pragma once

struct Record8dbf70 {
    unsigned key;
    alignas(8) unsigned char payload[24];
    unsigned value;
    unsigned char tail[4];
};

extern "C" void WriteKey8dbf70(void*, unsigned*, unsigned);
extern "C" void WritePayload8dbf70(void*, void*);
extern "C" void WriteBlock8dbf70(void*, unsigned*, unsigned, unsigned, unsigned);
extern "C" bool WriteTail8dbf70(void*, void*);

bool Function8dbf70(Record8dbf70* record, void* stream);
