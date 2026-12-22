// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1467010, Cursor1467010, Range1467010, Owner1467010, Context1467010, find1467010, current, limit, unknown, begin, end, reserved, sentinel, storage, range, owner, start1467010: GUESS(low)
#pragma once

struct Cursor1467010
{
    const void* current;
    void* limit;
};

struct Range1467010
{
    unsigned char unknown[0x1D8];
    void* begin;
    void* end;
    unsigned char reserved[8];
    void* sentinel;
    unsigned char storage[1];

    const void* start1467010() const
    {
        if (begin == end)
            return storage;
        return begin;
    }
};

struct Owner1467010
{
    unsigned char unknown[0x150];
    Range1467010* range;
};

struct Context1467010
{
    unsigned char unknown[8];
    Owner1467010* owner;
};

extern "C" void* find1467010(Cursor1467010 cursor);

bool Function1467010(Context1467010* context);
