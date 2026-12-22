// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x986030 TrainingMenu::SetSkillXpPercent_1408CEDF0
// Adapted bodies: none.

#include "TrainingMenu_986030.h"

// Computes the player's current skill progress percentage and sends it to the training menu movie.
void TrainingMenu::SetSkillXpPercent_1408CEDF0(bool useAltMethod, bool isFull)
{
    if (!gfxObj78.IsObject())
    {
        return;
    }

    float percent = 100.0f;
    if (!isFull)
    {
        float level = 0.0f;
        float curXp = 0.0f;
        float nextXp = 0.0f;
        TrainingSkillMgr* skills = g_trainingPlayer->skills9C0;
        skills->GetSkillProgress(skillId40, &level, &curXp, &nextXp, nullptr);
        percent = (curXp / nextXp) * percent;
    }

    TrainingGfxValue arg(static_cast<double>(percent));
    if (useAltMethod)
    {
        gfxObj78.Invoke(g_trainingMethodTrue, &arg, 1);
    }
    else
    {
        gfxObj78.Invoke(g_trainingMethodFalse, &arg, 1);
    }
}
