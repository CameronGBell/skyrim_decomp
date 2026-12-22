// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiTriShapeData, NiTriShapeData::LoadBinary_140C8A310: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTriShapeDataInput, Unknown0, Unknown1, Skip, position, read, ReadElements, NiTriShapeDataStream, unknown00, input, NiTriShapeDataAllocate, LoadGeometry, indexCount, indices: GUESS(low)
#pragma once

struct NiTriShapeDataInput
{
    virtual void Unknown0();
    virtual void Unknown1();
    virtual void Skip(unsigned);

    unsigned position;
    unsigned (*read)(NiTriShapeDataInput*, void*, unsigned, unsigned*, unsigned);

    inline void ReadElements(void* destination, unsigned width, unsigned count = 1)
    {
        unsigned componentSize = width;
        position += read(this, destination, count * width, &componentSize, 1);
    }
};

struct NiTriShapeDataStream
{
    unsigned char unknown00[0x298];
    NiTriShapeDataInput* input;
};

extern unsigned short* NiTriShapeDataAllocate(unsigned __int64);

class NiTriShapeData
{
public:
    void LoadBinary_140C8A310(NiTriShapeDataStream&);

private:
    void LoadGeometry(NiTriShapeDataStream&);

    unsigned char unknown00[0x70];
    unsigned indexCount;
    unsigned short* indices;
};
