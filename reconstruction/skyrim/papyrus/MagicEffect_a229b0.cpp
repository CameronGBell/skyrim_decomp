// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa229b0 papyrus::MagicEffect::GetAssociatedSkill
// Adapted bodies: none known. The origin check reports Variable::~Variable (header) as similar to powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44 (GPL-3.0), not opened while drafting; nothing was adapted from those.
#include "MagicEffect_a229b0.h"

// A string script value holding the given text.
inline Variable MakeString(const BSFixedString& a_text)
{
    Variable result{ TypeInfo(TypeInfo::RawType::kString) };
    result.Function14906d0(a_text);
    return result;
}

// Hands the name of the effect's skill back to the waiting script as a string, and reports the call handled.
bool papyrus::MagicEffect::GetAssociatedSkill(VM* a_vm, std::uint32_t a_stackId, EffectSetting* a_self)
{
    const BSFixedString skill(ActorValueList::Function4430e0(a_self->data.associatedSkill));
    a_vm->ReturnFromLatent(a_stackId, MakeString(skill));
    return true;
}
