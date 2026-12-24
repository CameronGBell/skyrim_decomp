// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x359b30 GameFunctions::SetCombatStyle
// Adapted bodies: none
#include "GameFunctions_359b30.h"

// Reads a combat style and, when the calling reference is an actor, hands the style to the actor callee at 0x6c8060;
// when the actor is a player teammate it then also runs the character callee at 0x6ae1c0. Returns false only when the
// parameters cannot be read.
bool GameFunctions::SetCombatStyle(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                   std::uint32_t& a_opcodeOffsetPtr)
{
    TESCombatStyle* style = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &style)) {
        return false;
    }
    if (a_thisObj) {
        Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
        if (actor) {
            actor->Function6c8060(style);
            if (TestBit(actor->boolBits, Actor::kPlayerTeammateBit)) {
                // The callee is a Character member; the actor is handed to it as one without a check.
                static_cast<Character*>(actor)->Function6ae1c0();
            }
        }
    }
    return true;
}
