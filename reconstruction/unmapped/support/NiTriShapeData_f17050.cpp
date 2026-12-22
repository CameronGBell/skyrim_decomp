// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf17050 NiTriShapeData::LoadBinary_140C8A310
// CI hash: 0xf17050 ?LoadBinary_140C8A310@NiTriShapeData@@QEAAXAEAUNiTriShapeDataStream@@@Z
// Adapted bodies: none.
#include "NiTriShapeData_f17050.h"

// Load triangle indices and skip the trailing groups of vertex indices.
void NiTriShapeData::LoadBinary_140C8A310(NiTriShapeDataStream& stream)
{
    LoadGeometry(stream);

// NOTE: The loader assumes complete scalar reads. A short read can leave a local uninitialized.
    stream.input->ReadElements(&indexCount, sizeof(indexCount));
    bool hasIndices;
    stream.input->ReadElements(&hasIndices, sizeof(hasIndices));
    if (hasIndices && indexCount) {
        indices = NiTriShapeDataAllocate(indexCount * sizeof(*indices));
        stream.input->ReadElements(indices, sizeof(*indices), indexCount);
    }

    unsigned short groups;
    stream.input->ReadElements(&groups, sizeof(groups));
    if (groups) {
        for (unsigned short i = 0; i < groups; ++i) {
            unsigned short count;
            stream.input->ReadElements(&count, sizeof(count));
            if (count)
                stream.input->Skip(count * sizeof(unsigned short));
        }
    }
}
