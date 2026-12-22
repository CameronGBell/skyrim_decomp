// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf6ac50 NiBlendAccumTransformInterpolator::LoadBinary_140CD9250
// CI hash: 0xf6ac50 ?LoadBinary_140CD9250@NiBlendAccumTransformInterpolator@@QEAAXAEAUNiBlendStream@@@Z
// Adapted bodies: none.
#include "NiBlendAccumTransformInterpolator_f6ac50.h"

// Load the blend state, both transforms and basis per entry, then the accumulated transform.
void NiBlendAccumTransformInterpolator::LoadBinary_140CD9250(NiBlendStream& stream)
{
    NiBlendLoadBase(stream);
    entries = new NiBlendEntry[count];
// NOTE: A nonzero count assumes that allocation succeeded.
    for (unsigned char i = 0; i < count; ++i) {
        auto& entry = entries[i];
        entry.previous.load(stream);
        entry.current.load(stream);
        entry.basis.load(stream);
    }
    transform.load(stream);
}
