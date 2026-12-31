// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x936b10 HUDNotifications::CleanUp
// CI hash: 0x936b10 ?CleanUp@HUDNotifications@@UEAAXXZ
// Adapted bodies: none in this file
#include "HUDNotifications_936b10.h"

// Drops the messages that wait, empties the texts and the objective list of the movie, hides its numbered clips and
// notes the player's present experience. The name CrashLogger has for this address belongs to a physics class; the
// table of HUDNotifications tells the slot.
void HUDNotifications::CleanUp()
{
    queue.Clear();
    objectives.ClearElements();
    view->SetVariable(g_variablePath1976d30, GFxValue(g_emptyText1b58020), GFxMovie::SetVarType::kSticky);
    view->SetVariable(g_variablePath1976d58, GFxValue(g_emptyText1b58020), GFxMovie::SetVarType::kSticky);

    NotificationValue936b10 clip;
    BSString                clipName;
    std::uint32_t           index = 0;
    clipName.Format(g_memberFormat1976d80, index++);
    while (questRoot.GetMember(clipName.c_str(), &clip)) {
        DisplayInfo info;
        clip.GetDisplayInfo(&info);
        info.SetAlpha(0.0);
        clip.SetDisplayInfo(info);
        clipName.Format(g_memberFormat1976d80, index++);
    }

    float experience = 0.0f;
    float nextExperience = 0.0f;
    g_player3230778->GetSkills()->Function78dc60(&experience, &nextExperience);
    levelPoints = experience;
}
