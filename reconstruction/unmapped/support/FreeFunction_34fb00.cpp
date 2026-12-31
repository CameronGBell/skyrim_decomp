// Source exposure: mixed (names and declarations from the sibling decompilation; CommonLibSSE-NG declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; adapted bodies: Cmd_ResetReference_Execute_34fb00.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x34fb00 Cmd_ResetReference_Execute_34fb00
// CI hash: 0x34fb00 ?Cmd_ResetReference_Execute_34fb00@@YA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEAMAEAI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_2_o2.cpp:504
// Adapted bodies: Cmd_ResetReference_Execute_34fb00, from src/f4staging/f4blk_1404f0000_2_o2.cpp (0x1404f2910) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_34fb00.h"

// The script command that resets a reference.
bool Cmd_ResetReference_Execute_34fb00(const SCRIPT_PARAMETER* paramInfo, ScriptData* scriptData, TESObjectREFR* thisObj,
                                       TESObjectREFR* containingObj, Script* scriptObj, ScriptLocals* locals, float& result,
                                       std::uint32_t& opcodeOffset)
{
    TESObjectREFR* target = nullptr;
    if (thisObj) {
        if (!Script::ParseParameters(paramInfo, scriptData, opcodeOffset, thisObj, containingObj, scriptObj, locals, &target)) {
            return false;
        }
        Actor* actor = const_cast<Actor*>(thisObj->As<Actor>());
        if (actor) {
            if (target && actor->Unk_99(false) && actor->currentProcess) {
                if (actor->Get3D2()) {
                    actor->Function693200(5);
                    actor->Function691a40();
                    actor->Function67f510(target);
                    return true;
                }
                actor->Unk_A9(&target->data.location, true);
                TESObjectCELL* cell = target->parentCell;
                actor->Function2f1e50(cell, target->GetWorldSpace());
                actor->Unk_AB(true, true);
                return true;
            }
            actor->Function678a50(-1);
            if (actor->Get3D2()) {
                actor->Function17fcd0(false, false);
            }
            actor->Unk_AB(false, false);
        }
        thisObj->Unk_8A(false);
        if (target) {
            thisObj->Function2f0ef0(&target->data.location);
        } else {
            thisObj->Function2dfbd0(0, 0);
        }
        TESObjectCELL* cell = thisObj->parentCell;
        if (cell) {
            if (thisObj->Get3D2() && !g_tes32303b8->Function1a2200(cell, false)) {
                thisObj->Function17fcd0(false, true);
                return true;
            }
            if (!thisObj->Get3D2() && g_tes32303b8->Function1a2200(cell, false)) {
                CellLoadManager_34fb00* manager = g_219e5e8;
                manager->Function195c90(thisObj, g_tes32303b8->Function1a3b50(cell, 0), false);
            }
        }
    }
    return true;
}
