// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSDismemberSkinInstance, BSDismemberSkinInstance::LoadBinary_140C6B340: CRASHLOGGER_PDB(59818@2026.10.24)
// BSDismemberSkinHeap, initialize, requestMemory, g_BSDismemberSkinHeap, g_BSDismemberSkinHeapState, BSDismemberSkinPartition, flags, slot, part, operator new[], BSDismemberSkinInput, inputHeader, streamHeader, skinHeader, position, read, readPartitions, BSDismemberSkinStream, input, loadBase, count, partitions, combinedFlags: GUESS(low)
#pragma once

#include <cstddef>

struct BSDismemberSkinHeap
{
    void initialize(unsigned* state);
    void* requestMemory(std::size_t bytes, unsigned alignment, bool aligned);
};

extern BSDismemberSkinHeap g_BSDismemberSkinHeap;
extern unsigned g_BSDismemberSkinHeapState;

struct BSDismemberSkinPartition
{
    unsigned char flags;
    unsigned char slot;
    unsigned short part;

    BSDismemberSkinPartition() : flags(0), slot(0), part(0) {}

    static void* operator new[](std::size_t bytes)
    {
        if (g_BSDismemberSkinHeapState != 2) {
            g_BSDismemberSkinHeap.initialize(&g_BSDismemberSkinHeapState);
        }
        return g_BSDismemberSkinHeap.requestMemory(bytes, 0, false);
    }
};

struct BSDismemberSkinInput
{
    void* inputHeader;
    unsigned position;
    unsigned (*read)(BSDismemberSkinInput*, void*, unsigned, const unsigned*, unsigned);

    void readPartitions(BSDismemberSkinPartition* records, unsigned length)
    {
        unsigned widths[] = { 1, 1, 2 };
        position += read(this, records, sizeof(BSDismemberSkinPartition) * length, widths, 3);
    }
};

struct BSDismemberSkinStream
{
    unsigned char streamHeader[0x298];
    BSDismemberSkinInput* input;
};

class BSDismemberSkinInstance
{
public:
    void LoadBinary_140C6B340(BSDismemberSkinStream& stream);

private:
    void loadBase(BSDismemberSkinStream& stream);
    unsigned char skinHeader[0x88];
    unsigned count;
    BSDismemberSkinPartition* partitions;
    unsigned char combinedFlags;
};

static_assert(sizeof(BSDismemberSkinPartition) == 4, "Partition record size");
