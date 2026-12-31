// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header thirdparty/scaleform/GASCapabilitiesCtorFunction_ddd050.h).
// Code origin: written from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xddbb60 GASCapabilitiesCtorFunction::GASCapabilitiesCtorFunction
// CI hash: 0xddbb60 ??0GASCapabilitiesCtorFunction@@QEAA@PEAVGASStringContext@@@Z
// GASCapabilitiesCtorFunction: GUESS(low) STANDIN; declared in thirdparty/scaleform/GASCapabilitiesCtorFunction_ddd050.h
// kCapabilityFlags, falseValue, flags: GUESS(low)
// Adapted bodies: none.
#include "GASCapabilitiesCtorFunction_ddbb60.h"

namespace
{
    // The property bits of the members of this object.
    constexpr std::uint8_t kCapabilityFlags = 6;
}

// Makes the object that tells a script what the player can do, with one member for each property. Most of them are false, three have no value of their own, and the rest hold fixed texts and numbers.
GASCapabilitiesCtorFunction::GASCapabilitiesCtorFunction(GASStringContext* a_context) :
    GASCFunctionObject(a_context)
{
    const MemberFlags flags(kCapabilityFlags);
    const GASValue falseValue(false);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39798), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a397b0), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a397c8), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a397d8), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a397e8), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a397fc), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39804), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39810), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39820), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39838), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39850), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39868), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39880), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39890), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a398a0), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a398c0), GASValue(a_context->globalContext->stringManager->Intern(g_text1a398b8)), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a398d0), GASValue(a_context->globalContext->stringManager->Intern(g_text1a396a8)), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a398e0), GASValue(a_context->globalContext->stringManager->Intern(g_text1a396c0)), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a398e8), GASValue(1), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39910), GASValue(a_context->globalContext->stringManager->Intern(g_text1a39900)), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39920), GASValue(a_context->globalContext->stringManager->Intern(g_text18429f4)), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39930), GASValue(72), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text18eeea8), GASValue(a_context->globalContext->stringManager->Intern(g_text1a2c428)), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39940), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39958), GASValue(GASValue::kUnset), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39970), GASValue(GASValue::kUnset), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39988), GASValue(GASValue::kUnset), flags);
}
