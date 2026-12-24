// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33fc70 ConditionFunctions::IsInFriendStatewithPlayer
// Adapted bodies: none
#include "ConditionFunctions_33fc70.h"

// Sets the result to 1 when the calling actor is bribed, is intimidated, or the player's value towards it is at least
// the friend relationship value, otherwise 0. When the console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::IsInFriendStatewithPlayer(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        // The relationship value is compared as a signed number, as the image does.
        if (actor->IsBribed_1405D1EB0() || actor->IsIntimidated_1405D1E00() ||
            g_player3230778->Function758610(actor) >=
                static_cast<std::int32_t>(BGSRelationship::GetRelationshipValue(
                    static_cast<std::int32_t>(BGSRelationship::RELATIONSHIP_LEVEL::kFriend)))) {
            a_result = 1.0;
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1839b68, a_result);
    }
    return true;
}
