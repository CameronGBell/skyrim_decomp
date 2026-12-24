// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Partition::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// Partition, PartitionOutput, PartitionStream, PartitionTriangles, PartitionBuffer, reserved, PartitionHeap, PartitionHeapState, PartitionStorage, PartitionInitialize, PartitionAllocate, PartitionRelease, Partition::indexCount, PartitionOutput::write, position, transfer, output, data, format, bones, weights, vertexMap, boneIndices, indices, stripLengths, vertexCount, triangleCount, boneCount, stripCount, weightsPerVertex, detail, globalBuffer, triangles, unknown: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct PartitionOutput
{
    void* unknown;
    unsigned position;
    unsigned char reserved[12];
    unsigned (*transfer)(PartitionOutput*, const void*, unsigned, unsigned*, unsigned);

    template<class T>
    void write(const T* values, unsigned count = 1)
    {
        unsigned width = sizeof(T);
        position += transfer(this, values, count * width, &width, 1);
    }
};

struct PartitionStream
{
    unsigned char unknown[0x2A0];
    PartitionOutput* output;
};

struct PartitionTriangles
{
    unsigned char unknown[0x20];
    std::uint64_t format;
    std::uint16_t* data;
};

struct PartitionBuffer
{
    std::uint64_t format;
    std::uint16_t* data;
};

struct PartitionHeap;
extern unsigned PartitionHeapState;
extern PartitionHeap PartitionStorage;
extern void PartitionInitialize(PartitionHeap*, unsigned*);
extern PartitionBuffer* PartitionAllocate(PartitionHeap*, std::size_t, unsigned, bool);
extern void PartitionRelease(PartitionBuffer*, std::size_t);

class Partition
{
public:
    void SaveBinary(PartitionStream& stream);
    unsigned indexCount() const;

    std::uint64_t format;
    std::uint16_t* bones;
    float* weights;
    std::uint16_t* vertexMap;
    std::uint8_t* boneIndices;
    std::uint16_t* indices;
    std::uint16_t* stripLengths;
    std::uint16_t vertexCount;
    std::uint16_t triangleCount;
    std::uint16_t boneCount;
    std::uint16_t stripCount;
    std::uint16_t weightsPerVertex;
    std::uint8_t detail;
    bool globalBuffer;
    PartitionTriangles* triangles;
};
