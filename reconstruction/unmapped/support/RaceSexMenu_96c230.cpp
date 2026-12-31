// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from analysis of the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x96c230 RaceSexMenu::ApplyHeadPartVariant
// Adapted bodies: none
#include "RaceSexMenu_96c230.h"

// Apply a selected head part variant from the race slider table to the player NPC.
void RaceSexMenu::ApplyHeadPartVariant(
    std::uint32_t a_index,
    std::uint32_t a_sliderIndex,
    BGSHeadPart** a_outOldPart,
    BGSHeadPart** a_outNewPart)
{
    std::uint32_t partType = races[sexIndex].data[raceIndex].sliders[a_sliderIndex].partType;
    if (a_index < headParts[partType].size) {
        float curVal = races[sexIndex].data[raceIndex].sliders[a_sliderIndex].currentVal;
        if (curVal != FLT_MAX) {
            std::uint32_t oldIdx = static_cast<std::uint32_t>(static_cast<std::int64_t>(curVal));
            *a_outOldPart = headParts[partType].data[oldIdx];
        }

        BGSHeadPart* newPart = headParts[partType].data[a_index];
        *a_outNewPart = newPart;

        TESNPC* npc = GetPlayerBaseNPC(g_playerSingleton);
        if (newPart != nullptr) {
            SetHeadPart(npc, newPart);
        } else {
            RemoveHeadPart(npc, partType);
        }
    }

    races[sexIndex].data[raceIndex].sliders[a_sliderIndex].currentVal =
        static_cast<float>(static_cast<std::int64_t>(a_index));
}
