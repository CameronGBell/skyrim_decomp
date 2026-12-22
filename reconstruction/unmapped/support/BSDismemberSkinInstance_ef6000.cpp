// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef6000 BSDismemberSkinInstance::LoadBinary_140C6B340
// CI hash: 0xef6000 ?LoadBinary_140C6B340@BSDismemberSkinInstance@@QEAAXAEAUBSDismemberSkinStream@@@Z
// Adapted bodies: none.
#include "BSDismemberSkinInstance_ef6000.h"

// Read the skin partitions and collect the flags set by any partition.
void BSDismemberSkinInstance::LoadBinary_140C6B340(BSDismemberSkinStream& stream)
{
    loadBase(stream);

    {
        auto* input = stream.input;
        unsigned countWidth = sizeof(count);
        input->position += input->read(input, &count, sizeof(count), &countWidth, 1);
    }

// NOTE: A nonzero count assumes the heap supplies storage for every partition.
    partitions = new BSDismemberSkinPartition[count];
    stream.input->readPartitions(partitions, count);

    combinedFlags = 0;
    for (unsigned i = 0; i < count; ++i) {
        combinedFlags |= partitions[i].flags;
    }
}
