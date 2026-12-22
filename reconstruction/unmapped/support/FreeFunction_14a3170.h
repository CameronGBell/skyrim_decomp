// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14a3170, Fields14a3170, id, count, kind, flags, Record14a3170, fields, metadata, data, Release14a3170, record, destination, source: GUESS(low)
#pragma once

struct Fields14a3170
{
    unsigned id;
    unsigned short count;
    unsigned char kind;
    unsigned char flags;
};

struct Record14a3170
{
    union
    {
        Fields14a3170 fields;
        unsigned long long metadata;
    };
    void* data;
};

void Release14a3170(Record14a3170* record);

void Function14a3170(Record14a3170* destination, Record14a3170* source);
