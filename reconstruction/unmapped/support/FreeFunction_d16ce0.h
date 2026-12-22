// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond16ce0, Sourced16ce0, prefix, data, Valued16ce0, tag, payload, Readerd16ce0, Operationsd16ce0, reserved, read, operations, Contextd16ce0, reader, Extractd16ce0, ~Valued16ce0: GUESS(low)
#pragma once

struct Sourced16ce0
{
    unsigned char prefix[0x278];
    unsigned char data;
};

struct Valued16ce0
{
    ~Valued16ce0();

    unsigned char tag;
    unsigned char payload[31];
};

struct Readerd16ce0;

struct Operationsd16ce0
{
    void (*reserved[11])();
    bool (*read)(Readerd16ce0*, Sourced16ce0**, unsigned char*, Valued16ce0*);
};

struct Readerd16ce0
{
    const Operationsd16ce0* operations;
};

struct Contextd16ce0
{
    unsigned char prefix[0x20];
    Readerd16ce0 reader;
};

void* Extractd16ce0(Valued16ce0* value, unsigned index);

void* Functiond16ce0(Contextd16ce0* context, Sourced16ce0** source);
