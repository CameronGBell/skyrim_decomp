// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x985c70 TrainingMenu::UpdateText_1408CEA30
// Adapted bodies: none.
#include "TrainingMenu_985c70.h"

// Refresh the available text fields with the trainer rank, skill, session count, fee and gold.
void TrainingMenu::UpdateText_1408CEA30()
{
    auto* trainingClass = trainer->TrainingMenuGetClass();
    if (!trainingClass) {
        return;
    }

    if (skillField.TrainingMenuIsObject()) {
        char buffer[260];
        auto& skills = g_trainingMenuPlayer->skills;
        const float level = skills.table->base(&skills, skill);
        TrainingMenuFormat(buffer, sizeof(buffer), g_trainingMenuSkillFormat, TrainingMenuSkillName(skill), level);
        skillField.TrainingMenuSetText(TrainingMenuValue(buffer));
    }

    if (rankField.TrainingMenuIsObject()) {
        auto* rank = &g_trainingMenuThird;
        const int maximum = trainingClass->TrainingMenuMaximum();
        if (maximum <= g_trainingMenuFirstLimit) {
            rank = &g_trainingMenuFirst;
        } else if (maximum <= g_trainingMenuSecondLimit) {
            rank = &g_trainingMenuSecond;
        }
        rankField.TrainingMenuSetText(TrainingMenuValue(rank->text));
    }

    if (sessionsField.TrainingMenuIsObject()) {
        char buffer[260];
        const unsigned sessions = g_trainingMenuPlayer->sessions;
        TrainingMenuFormat(buffer, sizeof(buffer), g_trainingMenuCountFormat, sessions, g_trainingMenuSessionLimit);
        sessionsField.TrainingMenuSetText(TrainingMenuValue(buffer));
    }

    if (costField.TrainingMenuIsObject()) {
        auto& skills = g_trainingMenuPlayer->skills;
        const auto level = static_cast<unsigned>(skills.table->current(&skills, skill));
        costField.TrainingMenuSetText(TrainingMenuValue(TrainingMenuCost(level)));
    }

    if (goldField.TrainingMenuIsObject()) {
        goldField.TrainingMenuSetText(TrainingMenuValue(static_cast<double>(g_trainingMenuPlayer->TrainingMenuGold())));
    }
}
