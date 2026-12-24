// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf07b20 Partition::SaveBinary
// Adapted bodies: none.
#include "Partition_f07b20.h"

// Serialize the skinning data, optional index arrays and triangle buffer.
void Partition::SaveBinary(PartitionStream& stream)
{
    stream.output->write(&vertexCount);
    stream.output->write(&triangleCount);
    stream.output->write(&boneCount);
    stream.output->write(&stripCount);
    stream.output->write(&weightsPerVertex);
    stream.output->write(bones, boneCount);

    bool hasMap = vertexMap != nullptr;
    stream.output->write(&hasMap);
    if (hasMap) {
        stream.output->write(vertexMap, vertexCount);
    }

    unsigned slots = unsigned(weightsPerVertex) * vertexCount;
    bool hasWeights = weights != nullptr;
    stream.output->write(&hasWeights);
    if (hasWeights) {
        stream.output->write(weights, slots);
    }

    unsigned count;
    if (stripCount == 0) {
        count = triangleCount * 3;
    } else {
        stream.output->write(stripLengths, stripCount);
        count = indexCount();
    }

    bool hasIndices = indices != nullptr;
    stream.output->write(&hasIndices);
    if (hasIndices) {
        stream.output->write(indices, count);
    }

    bool hasBones = boneIndices != nullptr;
    stream.output->write(&hasBones);
    if (hasBones) {
        stream.output->write(boneIndices, slots);
    }

    stream.output->write(&detail);
    stream.output->write(&globalBuffer);
    stream.output->write(&format);

    auto* source = triangles;
    if (PartitionHeapState != 2) {
        PartitionInitialize(&PartitionStorage, &PartitionHeapState);
    }
    auto* copy = PartitionAllocate(&PartitionStorage, sizeof(PartitionBuffer), 0, false);
    copy->format = source->format;
    copy->data = source->data;
    stream.output->write(copy->data, triangleCount * 3);
    PartitionRelease(copy, sizeof(PartitionBuffer));
}
