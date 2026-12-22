// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiTriStripsData::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTriStripsData, NiTriStripsStream, NiTriStripsInput, NiTriStripsPool, NiTriStripsTable, NiTriStripsLoadBase, NiTriStripsAllocate, table, prior, pool, geometry, triangleCount, reserved, stripCount, lengths, indices, cursor, allocations, input, prefix, position, read, take, reserve: GUESS(low)
#pragma once

struct NiTriStripsInput
{
    void* table;
    unsigned position;
    unsigned (*read)(NiTriStripsInput*, void*, unsigned, const unsigned*, unsigned);

    template<class T>
    void take(T* destination, unsigned count)
    {
        const unsigned width = sizeof(T);
        position += read(this, destination, width * count, &width, 1);
    }
};

struct NiTriStripsStream
{
    unsigned char prefix[0x298];
    NiTriStripsInput* input;
};

struct NiTriStripsPool
{
    unsigned char prefix[0x10];
    unsigned char* cursor;
    unsigned allocations;

    unsigned short* reserve(unsigned bytes)
    {
        auto* start = cursor;
        cursor += bytes;
        ++allocations;
        return reinterpret_cast<unsigned short*>(start);
    }
};

class NiTriStripsData;

struct NiTriStripsTable
{
    void (*prior[34])();
    NiTriStripsPool* (*pool)(NiTriStripsData*);
};

void NiTriStripsLoadBase(NiTriStripsData*, NiTriStripsStream&);
void* NiTriStripsAllocate(unsigned long long);

class NiTriStripsData
{
public:
    void LoadBinary(NiTriStripsStream& stream);

private:
    NiTriStripsTable* table;
    unsigned char geometry[0x60];
    unsigned short triangleCount;
    unsigned char reserved[6];
    unsigned short stripCount;
    unsigned short* lengths;
    unsigned short* indices;
};
