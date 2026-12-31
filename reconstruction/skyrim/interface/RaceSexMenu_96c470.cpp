// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling names and the other sources that skyrim/interface/RaceSexMenu_96d6d0.h names).
// Code origin: original reconstruction from the pinned image listing; the class is declared in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x96c470 RaceSexMenu::Function96c470
// Adapted bodies: none
#include "RaceSexMenu_96c470.h"

// Moves a face morph to the value of its slider: the player's head is changed by the difference to the old value, then the new one is kept.
void RaceSexMenu::Function96c470(float a_value, std::uint32_t a_slider)
{
    TESNPC*             npc = g_player3230778->GetActorBase();
    BSFaceGenNiNode*    head = g_player3230778->GetFaceNodeSkinned();
    const std::uint32_t index = Sliders()[a_slider].index;
    float               oldValue = g_player3230778->GetActorBase()->GetFaceMorph(index);
    // FLT_MAX stands for a morph that was never set.
    if (oldValue == FLT_MAX) {
        oldValue = 0.5f;
    }
    BSFixedString name(TESNPC::GetFaceParameter(index, a_value));
    g_faceGenManager219e5e0->ApplyCharGenMorphToHead(head, npc, name, std::fabs(a_value) - std::fabs(oldValue));
    g_player3230778->GetActorBase()->SetFaceMorph(index, a_value);
    Sliders()[a_slider].currentValue = a_value;
}
