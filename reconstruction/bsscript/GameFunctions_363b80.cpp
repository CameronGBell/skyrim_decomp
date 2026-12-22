// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x363b80 GameFunctions::OpenActorContainer
// Adapted bodies: none
#include "GameFunctions_363b80.h"

// Reads a flag, without checking the parse result. When the calling reference is an actor and either it is a player
// teammate or the flag is nonzero, opens its inventory in the NPC container mode. Always returns true.
bool GameFunctions::OpenActorContainer(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                       std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t force = 0;
    Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                            a_locals, &force);
    if (a_thisObj && a_thisObj->AsActor()) {
        // Re-cast from the calling reference after the checked cast; only this shape gives the compared code.
        Actor* const actor = static_cast<Actor*>(a_thisObj);
        if (TestBit(actor->boolBits, Actor::kPlayerTeammateBit) || force != 0) {
            actor->OpenContainer(static_cast<std::int32_t>(ContainerMenu::ContainerMode::kNPCMode));
        }
    }
    return true;
}
