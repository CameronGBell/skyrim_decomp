// Source exposure: mixed (sibling source; project units; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_1_o2.cpp:54
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3426b0 ScriptLocals::LoadGame
// Adapted bodies: ScriptLocals::LoadGame from the cited sibling
// count, i, value, id, formID, hasEffectData, actionFlag, ref, node: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// action, kFormVariable, kSavedActionFlag: GUESS(low); names chosen here
#include "ScriptLocals_3426b0.h"

namespace
{
    // Marks the saved number of a variable that holds a form.
    constexpr std::uint32_t kFormVariable = 0x80000000;
    // The flag that a save keeps for the entry without a form.
    constexpr std::uint32_t kSavedActionFlag = 0x1000;
}

// Reads the saved variables, effect data and action flag into this script.
void ScriptLocals::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    const std::uint32_t count = apLoadGameBuffer->LoadVariableSizedValue();
    for (std::uint32_t i = 0; i < count; ++i) {
        double value = 0.0;
        std::uint32_t id = 0;
        apLoadGameBuffer->LoadDataEndian(&id, 4, 4);
        if (id & kFormVariable) {
            id &= ~kFormVariable;
            std::uint32_t formID = 0;
            apLoadGameBuffer->LoadFormID(formID);
            std::memcpy(&value, &formID, sizeof(formID));
        } else {
            apLoadGameBuffer->LoadDataEndian(&value, 8, 8);
        }
        SetVariableValue(id, value);
    }
    bool hasEffectData = false;
    apLoadGameBuffer->LoadDataEndian(&hasEffectData, 1, 1);
    if (hasEffectData) {
        scriptEffectData = static_cast<ScriptEffectData*>(MemoryManager::Instance().Allocate(sizeof(ScriptEffectData), 0, false));
        apLoadGameBuffer->LoadDataEndian(scriptEffectData, sizeof(ScriptEffectData), 1);
    }
    bool actionFlag = false;
    apLoadGameBuffer->LoadDataEndian(&actionFlag, 1, 1);
    if (!actionList) {
        TESObjectREFR* ref = apLoadGameBuffer->GetReference();
        ScriptRunManager::Instance()->InitActionList(masterScript, ref, this);
    } else {
        ActionList* node = actionList;
        while (node && node->item) {
            ActionObject* action = node->item;
            node = node->next;
            action->flags = 0;
        }
    }
    // NOTE: original sets the same flag on the same entry twice.
    if (actionFlag && actionList) {
        SetActionFlag(nullptr, kSavedActionFlag);
        SetActionFlag(nullptr, kSavedActionFlag);
    }
}
