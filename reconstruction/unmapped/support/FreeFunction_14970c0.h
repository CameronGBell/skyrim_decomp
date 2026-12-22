// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14970c0, Record_14970c0, Payload_14970c0, kind, count, payload, first, second, Default_14970c0, Init_14970c0: GUESS(low)
#pragma once

struct Payload_14970c0
{
    void* first;
    void* second;
};

struct Record_14970c0
{
    unsigned short kind;
    unsigned short count;
    Payload_14970c0 payload;
};

extern "C" const char* Default_14970c0();
extern "C" void Init_14970c0(Payload_14970c0* payload, const char* value);

Record_14970c0* Function14970c0(Record_14970c0* record, unsigned kind);
