// Source exposure: mixed (CrashLogger PDB class names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x96cf10 RaceSexMenu::SelectPreset
// CI hash: 0x96cf10 ?SelectPreset@RaceSexMenu@@QEAAXMI@Z
// Adapted bodies: none
#include "RaceSexMenu_96cf10.h"

// Applies the selected race preset to the player and updates the corresponding RaceSexMenu slider.
void RaceSexMenu::SelectPreset(float a_presetValue, std::uint32_t a_sliderIndex)
{
    PlayerCharacter* const player = g_playerCharacter;
    TESRace* const race = player->race;
    void* const preset = race->GetPreset(
        player->GetSex(),
        static_cast<std::uint32_t>(a_presetValue));
    g_playerCharacter->currentPreset = preset;
    g_playerCharacter->GetBaseNPC()->ApplyPreset(preset);
    sexArrays[sexIndex].categories[categoryIndex].sliders[a_sliderIndex].value = a_presetValue;
    RefreshPreset(preset);
}
