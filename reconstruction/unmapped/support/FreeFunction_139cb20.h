// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Payload139cb20, slots, rest, Item139cb20, x, y, z, tag, payload, Buffer139cb20, first, end, limit, Copy139cb20, dest, source, Grow139cb20, buffer, position, item, Function139cb20: GUESS(low)
#pragma once

struct Payload139cb20
{
    void* slots[4];
    unsigned char rest[0x100];
};

struct Item139cb20
{
    unsigned short x;
    unsigned short y;
    unsigned short z;
    void* tag;
    Payload139cb20 payload;
};

struct Buffer139cb20
{
    Item139cb20* first;
    Item139cb20* end;
    Item139cb20* limit;
};

extern "C" void Copy139cb20(Payload139cb20* dest, const Payload139cb20* source);
extern "C" void Grow139cb20(Buffer139cb20* buffer, Item139cb20* position, const Item139cb20* item);

void Function139cb20(Buffer139cb20* buffer, const Item139cb20* item);
