// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1aa300 update_bounding_box_globals_1aa300
// Adapted bodies: none
#include "TES_1aa300.h"

// Implements update_bounding_box_globals_1aa300 matching the pinned binary behavior.
void releaseLodSettingsNode(void* node);

// update_bounding_box_globals_1aa300: GUESS(low)
extern "C" void update_bounding_box_globals_1aa300() {
    lodItemFadeGlobal = lodFadeItemsSetting;
    lodActorFadeGlobal = lodFadeActorsSetting;
    lodObjectFadeMinGlobal = lodFadeObjectsSetting;
    lodObjectFadeMaxGlobal = lodFadeObjectsSetting;
    lodObjectFadeNearGlobal = lodFadeObjectsSetting;
    lodObjectFadeFarGlobal = lodFadeObjectsSetting;
    lodObjectFadeScaleGlobal = lodFadeObjectsSetting;
    lodSkyCellFadeGlobal = lodFadeSkyCellSetting;
    releaseLodSettingsNode(lodSettingsNode);
}
