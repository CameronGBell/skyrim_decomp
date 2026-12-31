// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers, sibling headers and CrashLogger PDB names through TESLeveledList_1e98e0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x34d090 Function34d090
#include "FreeFunction_34d090.h"

// Console/script AddItem handler: resolves a form, form list, or leveled item and adds it to a_thisObj.
bool Function34d090(const SCRIPT_PARAMETER_34d090* a_paramInfo, ScriptData_34d090* a_scriptData,
    TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script_34d090* a_scriptObj,
    ScriptLocals_34d090* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    TESForm* form = nullptr;
    std::uint32_t count = 0;
    std::uint32_t silent = 0;
    if (!ParseParameters_34d090(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj,
            a_scriptObj, a_locals, &form, &count, &silent)) {
        return false;
    }

    if (a_thisObj) {
        std::uint16_t level = a_thisObj->GetCalcLevel(false);
        BSScrapArray<CALCED_OBJECT> items(16);

        switch (form->formType) {
        case kFormTypeLeveledItem_34d090:
            CalcFormList_34d090(&static_cast<TESLevItem_34d090*>(form)->leveledList, level,
                static_cast<std::uint16_t>(count), items, 0, true);
            break;
        case kFormTypeFormList_34d090:
            AddFormListItems_34d090(static_cast<BGSListForm_34d090*>(form), items, count);
            break;
        default:
            if (form->IsBoundObject()) {
                AddCalcedItem_34d090(items, static_cast<TESBoundObject*>(form), count);
            }
            break;
        }

        AddItemsTo_34d090(&items, a_thisObj, silent == 1);
        if (a_thisObj->As<Actor>() && a_thisObj != g_player_34d090) {
            static_cast<Actor*>(a_thisObj)->Function6ae1c0();
        }
        SendInventoryUpdateMessage_34d090(a_thisObj, nullptr);
    }

    return true;
}
