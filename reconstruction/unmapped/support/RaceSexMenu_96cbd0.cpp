// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x96cbd0 RaceSexMenu::DoubleMorphCallback
// CI hash: 0x96cbd0 ?DoubleMorphCallback@RaceSexMenu@@QEAAXMI@Z
// Adapted bodies: none.
#include "RaceSexMenu_96cbd0.h"

#include <cfloat>

// Transfer the paired color and weight to the selected mask and remember the slider value.
void RaceSexMenu::DoubleMorphCallback(float value, unsigned index)
{
    const unsigned type = RaceSexMenuSliders()[index].maskType;
    const unsigned paired = RaceSexMenuSliders()[index].colorSlider;
    auto* appearance = g_raceSexMenuPlayer->appearance;
    auto* palette = RaceSexMenuFindPalette(appearance,
        g_raceSexMenuPlayer->RaceSexMenuVariant(), type, 0);

    RaceSexMenuMask* previous = nullptr;
    const float oldValue = RaceSexMenuSliders()[index].value;
    if (oldValue >= 0.0f) {
        previous = g_raceSexMenuPlayer->RaceSexMenuFindMask(type, static_cast<unsigned>(oldValue));
    }
    RaceSexMenuMask* selected = nullptr;
    if (value >= 0.0f) {
        selected = g_raceSexMenuPlayer->RaceSexMenuFindMask(type, static_cast<unsigned>(value));
    }
    if (previous) {
        previous->weight = 0.0f;
    }
    if (palette && selected) {
        float choice = RaceSexMenuSliders()[paired].value;
        if (choice == FLT_MAX) {
            choice = RaceSexMenuSliders()[paired].initial;
        }
        const float maximum = RaceSexMenuSliders()[paired].maximum;
        if (choice > maximum) {
            choice = maximum;
        } else if (choice < 1.0f) {
            choice = 1.0f;
        }
        const auto colorIndex = static_cast<unsigned>(choice);
        if (colorIndex < palette->weightCount && colorIndex < palette->colorCount) {
            selected->weight = palette->weights[colorIndex];
            selected->color = palette->colors[colorIndex]->rgba;
        }
    }
    RaceSexMenuSliders()[index].value = value;
}
