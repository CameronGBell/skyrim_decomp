// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed; the Fallout: New Vegas sibling momusdigital/fnv_decomp@2b07cb3e; community declarations in CommonLibSSE-NG; CrashLogger PDB names).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_c_f2.cpp:184,193 (CC0-1.0) and momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00460000_od.cpp:1265 (CC0-1.0), adjusted to the pinned Skyrim image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1d4dd0 Function1d4dd0
// CI hash: 0x1d4dd0 ?Function1d4dd0@@YAXPEAUBGSDestructibleObjectForm1d4dd0@@PEAVDestructibleRef1d4dd0@@@Z
// Adapted bodies: RoundUpToWholeFloat and Function1d4dd0, after momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_c_f2.cpp:184,193 (CC0-1.0); BGSDestructibleObjectForm1d4dd0::GetStage in the header, after momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00460000_od.cpp:1265 (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_c_f2.cpp:184 (RoundUpToWholeFloat)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_c_f2.cpp:193 (BGSDestructibleObjectForm::ApplyTerminalDamage)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00460000_od.cpp:1265 (BGSDestructibleObjectForm_GetStage)
// RoundUpToWholeFloat: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// UpdateCurrentDamageStage1d4dd0, a_value, whole, health, healthPercent, terminalPercent, selfDamage, replacementModel, stage, newHealth, newPercent, damageStage, i: GUESS(low)
#include "FreeFunction_1d4dd0.h"

namespace
{
    // Rounds a positive value up to the next whole number as a float.
    inline float RoundUpToWholeFloat(float a_value)
    {
        const float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
        return whole - a_value >= 0.0f ? whole : whole + 1.0f;
    }

    // Recomputes the reference's current damage stage from its health and applies it to its 3D tree.
    inline void UpdateCurrentDamageStage1d4dd0(BGSDestructibleObjectForm1d4dd0* a_form, DestructibleRef1d4dd0* a_ref)
    {
        if (a_ref->Get3D() == nullptr) {
            return;
        }

        const float   newHealth = a_ref->extraList.GetObjectHealth();
        std::uint32_t damageStage = 0;
        if (newHealth == -1.0f) {
            return;
        }

        DestructibleObjectData1d4dd0* const data = a_form->data;
        const std::uint8_t newPercent = static_cast<std::uint8_t>(
            RoundUpToWholeFloat(newHealth * 100.0f / static_cast<float>(data->health)));

        for (std::uint32_t i = 0; i < data->numStages; ++i) {
            DestructibleObjectStage1d4dd0* const stage = a_form->GetStage(i);
            if (stage->healthPercentage < newPercent) {
                break;
            }
            if (stage->modelDamageStage != 0) {
                damageStage = stage->modelDamageStage;
            }
        }

        if (damageStage != 0) {
            NiAVObject1d4dd0::ProcessDamageStages(a_ref->Get3D(), damageStage);
        }
    }
}

// Advances a destructible reference across any self-damaging stages below its current health and updates its model and damage stage.
void Function1d4dd0(BGSDestructibleObjectForm1d4dd0* a_form, DestructibleRef1d4dd0* a_ref)
{
    const float health = a_ref->extraList.GetObjectHealth();
    if (health == -1.0f) {
        return;
    }

    DestructibleObjectData1d4dd0* const data = a_form->data;
    const std::uint8_t                  healthPercent = static_cast<std::uint8_t>(
        RoundUpToWholeFloat(health * 100.0f / static_cast<float>(data->health)));
    std::uint8_t    terminalPercent = 100;
    std::uint32_t   selfDamage = 0;
    TESModel1d4dd0* replacementModel = nullptr;

    for (std::uint32_t i = 0; i < data->numStages; ++i) {
        DestructibleObjectStage1d4dd0* const stage = data->stages[i];
        if (stage->healthPercentage < healthPercent) {
            if (selfDamage == 0) {
                break;
            }
            if (stage->replacementModel != nullptr) {
                replacementModel = stage->replacementModel;
            }
        }
        terminalPercent = stage->healthPercentage;
        selfDamage = stage->selfDamagePerSecond;
    }

    if (terminalPercent < healthPercent) {
        a_ref->extraList.SetObjectHealth(static_cast<float>(terminalPercent) * static_cast<float>(data->health) * 0.01f);
        if (replacementModel != nullptr) {
            a_ref->Set3D(nullptr, true);
            a_ref->extraList.SetModelSwap(replacementModel, a_ref->baseObject);
        }
        UpdateCurrentDamageStage1d4dd0(a_form, a_ref);
    }
}
