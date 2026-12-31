// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// update_bounding_box_globals_1aa300: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

// TES: stand-in declaration for the owning unit; the compared function only touches global data.
class TES {
public:
    int unknownField;
};

// update_bounding_box_globals_1aa300: GUESS(low)
extern float lodFadeActorsSetting;

extern float lodFadeItemsSetting;

extern float lodFadeObjectsSetting;

extern float lodFadeSkyCellSetting;

extern float lodItemFadeGlobal;

extern float lodObjectFadeMinGlobal;

extern float lodObjectFadeMaxGlobal;

extern float lodObjectFadeNearGlobal;

extern float lodObjectFadeFarGlobal;

extern float lodObjectFadeScaleGlobal;

extern float lodSkyCellFadeGlobal;

extern float lodActorFadeGlobal;

extern void* lodSettingsNode;

extern "C" void update_bounding_box_globals_1aa300();
