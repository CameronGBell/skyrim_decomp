// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSStripPSysData, BSStripPSysData::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// BSStripInput, position, read, readField, BSStripStream, input, BSStripPoint, BSStripRecord, points, start, count, capacity, lastIndex, distance, lastTime, flags, BSStripAllocate, BSStripLoadBase, particleCount, strips, parameterA, parameterB, scaledLength, length, mode, unknown00, unknown0C, unknown14, unknown24: GUESS(low)
#pragma once

struct BSStripInput
{
    void* unknown00;
    unsigned position;
    unsigned unknown0C;
    unsigned (*read)(BSStripInput*, void*, unsigned, unsigned*, unsigned);

    template <class T>
    void readField(T& field)
    {
        unsigned width = sizeof(T);
        position += read(this, &field, width, &width, 1);
    }
};

struct BSStripStream
{
    unsigned char unknown00[0x298];
    BSStripInput* input;
};

struct BSStripPoint
{
    unsigned char unknown00[0xB8];
};

struct BSStripRecord
{
    BSStripPoint* points;
    unsigned start;
    unsigned count;
    unsigned capacity;
    int lastIndex;
    float distance;
    float lastTime;
    unsigned flags;
    unsigned unknown24;
};

static_assert(sizeof(BSStripRecord) == 0x28, "strip record size");

extern void* BSStripAllocate(unsigned long long bytes);

class BSStripPSysData
{
public:
    void LoadBinary(BSStripStream& stream);
    void BSStripLoadBase(BSStripStream& stream);

    unsigned char unknown00[0x12];
    unsigned short particleCount;
    unsigned char unknown14[0x94];
    BSStripRecord* strips;
    float parameterA;
    float parameterB;
    float scaledLength;
    unsigned short length;
    unsigned char mode;
};
