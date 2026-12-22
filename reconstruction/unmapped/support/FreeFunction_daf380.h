// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondaf380, Fields_daf380, Context_daf380, Entry_daf380, Handler_daf380, Operations_daf380, Owner_daf380, prefix, first, second, fields, data, slots, process, operations, handler: GUESS(low)
#pragma once

struct Fields_daf380
{
    unsigned char prefix[0x418];
    void* first;
    void* second;
};

struct Context_daf380
{
    Fields_daf380* fields;
};

struct Entry_daf380
{
    unsigned char data[0x20];
};

struct Handler_daf380;

struct Operations_daf380
{
    void (*slots[11])();
    void (*process)(Handler_daf380*, Context_daf380*, void**, Entry_daf380*);
};

struct Handler_daf380
{
    const Operations_daf380* operations;
};

struct Owner_daf380
{
    unsigned char prefix[0x20];
    Handler_daf380 handler;
};

void Functiondaf380(Owner_daf380* owner, Context_daf380* context, Entry_daf380* entries);  // compared: 0xdaf380
