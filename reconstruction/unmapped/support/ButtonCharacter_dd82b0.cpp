// Source exposure: mixed (the pinned image listing; community and symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xdd82b0 ButtonCharacter_dd82b0::GetMember
// CI hash: 0xdd82b0 ?GetMember@ButtonCharacter_dd82b0@@UEAA_NPEAUEnvironment_dd82b0@@AEBUName_dd82b0@@PEAUValue_dd82b0@@@Z
// Adapted bodies: none
#include "ButtonCharacter_dd82b0.h"

// Reads a member: first the ones that every character has, then those of the script object, then those of the prototype.
bool ButtonCharacter_dd82b0::GetMember(Environment_dd82b0* a_environment, const Name_dd82b0& a_name, Value_dd82b0* a_value)
{
    if (a_name.IsStandardMember()) {
        if (GetStandardMember(GetStandardMemberConstantd35390(a_name), a_value, false)) {
            return true;
        }
    }

    if (scriptObject) {
        return scriptObject->GetMember(a_environment, a_name, a_value);
    }

    if (a_environment && a_environment->IsBuiltin(a_name, GlobalContext_dd82b0::kPrototypeName)) {
        a_value->SetAsObjectd0d6d0(prototype);
        return true;
    }
    if (prototype && prototype->GetMember(a_environment, a_name, a_value)) {
        return true;
    }
    if (a_environment && a_environment->IsBuiltin(a_name, GlobalContext_dd82b0::kGlobalName)) {
        a_value->SetAsObjectd0d6d0(a_environment->globalContext->globalObject);
        return true;
    }
    return false;
}
