// Source exposure: mixed (the pinned image listing and the merged generator and handle declarations).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x5e2330 ModelPicker5e2330::TakeRandom
// CI hash: 0x5e2330 ?TakeRandom@ModelPicker5e2330@@QEAA?AVModelHandle5e2330@@XZ
// Adapted bodies: ModelHandle5e2330 destructor from ModelHandle2178d0 in skyrim_shared/actors/BIPOBJECT_2178d0.h.
#include "ModelPicker5e2330.h"

// Takes one of the models out, each with the chance its weight gives it; an empty handle when there is none.
ModelHandle5e2330 ModelPicker5e2330::TakeRandom()
{
    const std::uint32_t total = totalWeight;
    static Generator_ce4400 generator;
    std::uint32_t roll = generator.Functionce44e0(total);
    for (std::uint32_t i = 0; i < count; ++i) {
        if (roll < weights[i]) {
            return std::move(models[i]);
        }
        roll -= weights[i];
    }
    ModelHandle5e2330 none;
    return std::move(none);
}
