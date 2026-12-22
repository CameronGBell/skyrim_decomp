// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x2503d0 TESRegionDataGrass::CopyFrom
// Adapted bodies: none.
#include "TESRegionDataGrass_2503d0.h"

// Replace the grass list on an override or blend both lists by their weights.
void TESRegionDataGrass::CopyFrom(TESRegionDataGrass* source, unsigned flags)
{
    if (!source || source->type() != 6 || !flags) {
        return;
    }

    const auto replace = [this, source]() {
        overrideGrass = source->overrideGrass;
        setWeight(source->weight);
        list()->clear();
        source->list()->copyTo(list());
    };

    if (empty) {
        replace();
    } else if (!source->empty) {
        if (overrideGrass) {
            if (source->overrideGrass && source->weight > weight) {
                replace();
            }
        } else if (source->overrideGrass) {
            replace();
        } else {
            const auto incomingWeight = source->weight;
            const auto currentWeight = weight;
            list()->blend(currentWeight, source->list(), incomingWeight);
            const int a = weight;
            const int b = source->weight;
            const float sum = static_cast<float>(a * a) + static_cast<float>((100 - a) * b) +
                              static_cast<float>((100 - b) * a + b * b);
            setWeight(static_cast<unsigned char>(floorf(sum * 0.005f)));
        }
    }
}
