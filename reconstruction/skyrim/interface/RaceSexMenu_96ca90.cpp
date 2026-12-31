// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling names and the other sources that skyrim/interface/RaceSexMenu_96d6d0.h names).
// Code origin: original reconstruction from the pinned image listing; the class is declared in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x96ca90 RaceSexMenu::Function96ca90
// Adapted bodies: none
#include "RaceSexMenu_96ca90.h"

// Gives the player the hair colour at a place in the list of the race, and moves the slider there.
void RaceSexMenu::Function96ca90(std::uint32_t a_value, std::uint32_t a_slider)
{
    TESRace* race = g_player3230778->race;
    BSTArray<BGSColorForm*, BSTArrayHeapAllocator>* colors = race->GetHairColors(g_player3230778->Function675bc0());
    if (colors && a_value < colors->QSize()) {
        BGSColorForm* color = (*colors)[a_value];
        if (color) {
            g_player3230778->GetActorBase()->SetHairColor(color);
            NiColor tint(color->color);
            g_player3230778->Function43d460(&tint);
        }
    }
    Sliders()[a_slider].currentValue = static_cast<float>(a_value);
}
