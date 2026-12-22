// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// RaceSexMenu, RaceSexMenu::sub_1408B4580: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x96c340 RaceSexMenu::sub_1408B4580
#include "RaceSexMenu_96c340.h"

// Applies a tint slider selection to the player's matching tint mask and stores the updated slider value.
void RaceSexMenu::sub_1408B4580(std::uint32_t sliderValue, std::uint32_t sliderIndex)
{
    const std::uint32_t tintType =
        sexArrays140[sexIndex198].categories00[raceIndex188].sliders08[sliderIndex].tintType124;

    RaceTintMask* mask = gRaceSexPlayer->GetTintMask(tintType, 0);
    RaceSexPlayer* player = gRaceSexPlayer;
    RaceFaceGen* faceGen = player->faceGen1F8;
    RaceTintAsset* asset = faceGen->GetTintAsset(player->GetSex(), tintType, 0);

    if (mask && asset && asset->colorCount30 != 0 && asset->presetCount48 > 0)
    {
        const std::uint32_t colorIdx =
            (asset->colorCount30 > sliderValue) ? sliderValue : (asset->colorCount30 - 1);
        mask->color08 = asset->colors20[colorIdx]->color30;

        const std::uint32_t presetIdx =
            (asset->presetCount48 > sliderValue) ? sliderValue : (asset->presetCount48 - 1);
        mask->preset0C = asset->presets38[presetIdx];
    }

    sexArrays140[sexIndex198].categories00[raceIndex188].sliders08[sliderIndex].sliderValue130 =
        static_cast<float>(sliderValue);
}
