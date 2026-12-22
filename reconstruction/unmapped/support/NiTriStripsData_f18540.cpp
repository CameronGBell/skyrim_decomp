// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf18540 NiTriStripsData::LoadBinary
// CI hash: 0xf18540 ?LoadBinary@NiTriStripsData@@QEAAXAEAUNiTriStripsStream@@@Z
// Adapted bodies: none.
#include "NiTriStripsData_f18540.h"

// Load the strip lengths and any stored triangle indices from the stream.
void NiTriStripsData::LoadBinary(NiTriStripsStream& stream)
{
    NiTriStripsLoadBase(this, stream);
    stream.input->take(&stripCount, 1);
    if (stripCount > 0) {
        unsigned short* stripLengths;
        if (table->pool(this)) {
            lengths = stripLengths = table->pool(this)->reserve(stripCount * sizeof(unsigned short));
        } else {
            lengths = stripLengths = static_cast<unsigned short*>(
                NiTriStripsAllocate(stripCount * sizeof(unsigned short)));
        }
        stream.input->take(stripLengths, stripCount);

        unsigned char hasIndices;
// NOTE: The stream supplies the flag before it is tested.
        stream.input->take(&hasIndices, 1);
        if (hasIndices) {
            const unsigned count = static_cast<unsigned short>(triangleCount + 2 * stripCount);
            indices = table->pool(this)
                ? table->pool(this)->reserve(count * sizeof(unsigned short))
                : static_cast<unsigned short*>(NiTriStripsAllocate(count * sizeof(unsigned short)));
            stream.input->take(indices, count);
        }
    }
}
