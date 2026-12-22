// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSSegmentedTriShape, BSSegmentedTriShape::LoadBinary_140C8FD60: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown00, read, BSSegmentedReader, position, Read, BSSegmentedStream, reader, BSSegmentedHeap, Initialize, Allocate, Free, g_bsSegmentedHeap, g_bsSegmentedHeapState, BSSegmentedEntry, start, count, hidden, originalCount, unknown10, operator new[], operator delete[], LoadGeometry, segments, segmentCount, unknown144, loaded, T: GUESS(low)
#pragma once

#include <cstddef>

struct BSSegmentedReader
{
    void* unknown00;
    unsigned position;
    unsigned (*read)(BSSegmentedReader*, void*, unsigned, unsigned*, unsigned);

    template <class T>
    void Read(T& value)
    {
        unsigned width = sizeof(T);
        position += read(this, &value, width, &width, 1);
    }
};

struct BSSegmentedStream
{
    unsigned char unknown00[0x298];
    BSSegmentedReader* reader;
};

struct BSSegmentedHeap
{
    void Initialize(unsigned& state);
    void* Allocate(std::size_t size, unsigned alignment, bool aligned);
    void Free(void* data, bool aligned);
};

extern BSSegmentedHeap g_bsSegmentedHeap;
extern unsigned g_bsSegmentedHeapState;

struct BSSegmentedEntry
{
    unsigned start;
    unsigned count;
    bool hidden;
    unsigned originalCount;
    unsigned unknown10;

    static void* operator new[](std::size_t size)
    {
        if (g_bsSegmentedHeapState != 2) {
            g_bsSegmentedHeap.Initialize(g_bsSegmentedHeapState);
        }
        return g_bsSegmentedHeap.Allocate(size, 0, false);
    }

    static void operator delete[](void* data)
    {
        if (!data) {
            return;
        }
        if (g_bsSegmentedHeapState != 2) {
            g_bsSegmentedHeap.Initialize(g_bsSegmentedHeapState);
        }
        g_bsSegmentedHeap.Free(data, false);
    }
};

static_assert(sizeof(BSSegmentedEntry) == 20, "Segment array stride");

class BSSegmentedTriShape
{
public:
    void LoadGeometry(BSSegmentedStream& stream);
    void LoadBinary_140C8FD60(BSSegmentedStream& stream);

    unsigned char unknown00[0x138];
    BSSegmentedEntry* segments;
    unsigned segmentCount;
    unsigned unknown144;
    bool loaded;
};
