// Source exposure: mixed (community declarations; CrashLogger PDB names; f4_decomp sibling; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa02ba0 Actor::SetSubGraphFloatVariable
// Adapted bodies: none
#include "Actor_a02ba0.h"

// Calls Functiona0b040 with a request when GetAnimationGraphManager succeeds, otherwise calls WritePapyrusLog with kText19957d8 and severity 2.
// Placed as static Actor::SetSubGraphFloatVariable (matching Actor_a01990) rather than free namespace papyrus::Actor::SetSubGraphFloatVariable.
void Actor::SetSubGraphFloatVariable(
    BSScript::IVirtualMachine* a_vm,
    std::uint32_t              a_stackId,
    Actor*                     a_self,
    const BSFixedString&       a_varName,
    float                      a_value)
{
    BSTSmartPointer<BSAnimationGraphManager> mgr;
    if (a_self->animGraphHolder.GetAnimationGraphManager(mgr)) {
        BSFixedStringCI varNameCopy(a_varName);
        SetSubGraphFloatVarRequest req(varNameCopy, a_value, true);
        mgr.ptr->Functiona0b040(req);
    } else {
        WritePapyrusLog(a_self, kText19957d8, a_vm, a_stackId, 2);
    }
}
