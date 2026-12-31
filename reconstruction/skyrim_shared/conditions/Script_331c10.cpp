// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from drafts/sse-steam-1-7-104/331c10.cpp using the shared state comparison (matching cookbook, rule 74).
// 0x331c10 Script::GetSleepingConditionFunction
// Script::GetSleepingConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetSleeping. The 2013 map names the Script static GetSleepingConditionFunction.
// Adapted bodies: Script::GetSleepingConditionFunction from the project draft at 0x331c10 (MIT).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// self, result, state: GUESS(low)
#include "Script_331c10.h"

// Reports the actor's sleeping transition state.
bool Script::GetSleepingConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* self = nullptr;
    if (a_thisObj)
    {
        self = a_thisObj->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_thisObj) : nullptr;
    }
    double result = 0.0;
    if (self)
    {
        const auto state = self->GetSitSleepState();
        if (CompareState(state, SIT_SLEEP_STATE::kWantToSleep) >= 0)
        {
            if (CompareState(state, SIT_SLEEP_STATE::kWaitingForSleepAnim) > 0)
            {
                if (CompareState(state, SIT_SLEEP_STATE::kIsSleeping) != 0)
                {
                    if (CompareState(state, SIT_SLEEP_STATE::kWantToWake) == 0)
                    {
                        result = 4.0;
                        a_result = 4.0;
                    }
                }
                else
                {
                    result = 3.0;
                    a_result = 3.0;
                }
            }
            else
            {
                result = 2.0;
                a_result = 2.0;
            }
        }
    }
    if (Script_tls_0x600)
    {
        g_31dfb70->Function90f1b0(g_fmt1837118, result);
    }
    return true;
}
