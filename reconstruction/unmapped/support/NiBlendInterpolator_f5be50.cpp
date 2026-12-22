// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf5be50 NiBlendInterpolator::SaveBinary
// CI hash: 0xf5be50 ?SaveBinary@NiBlendInterpolator@@QEAAXAEAUNiBlendInterpolatorSaveStream@@@Z
// Adapted bodies: none.
#include "NiBlendInterpolator_f5be50.h"

// Save the blend settings and include runtime weights and links for unmanaged blends.
void NiBlendInterpolator::SaveBinary(NiBlendInterpolatorSaveStream& stream)
{
    NiBlendInterpolatorSaveBase(this, stream);
    stream.output->writeScalar(flags);
    stream.output->writeScalar(capacity);
    stream.output->writeScalar(threshold);
    if (flags & 1) {
        return;
    }

    stream.output->writeScalar(activeCount);
    stream.output->writeScalar(singleIndex);
    stream.output->writeScalar(priority);
    stream.output->writeScalar(nextPriority);
    stream.output->writeScalar(singleTime);
    stream.output->writeScalar(prioritySum);
    stream.output->writeScalar(nextSum);
    stream.output->writeScalar(ease);

    for (std::uint8_t i = 0; i < capacity; ++i) {
        auto& entry = entries[i];
        stream.ops->writeLink(&stream, entry.interpolator);
        stream.output->writeScalar(entry.weight);
        stream.output->writeScalar(entry.normalizedWeight);
        stream.output->writeScalar(entry.priority);
        stream.output->writeScalar(entry.updateTime);
    }
    stream.ops->writeLink(&stream, single);
}
