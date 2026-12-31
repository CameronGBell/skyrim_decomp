// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header thirdparty/scaleform/GFxEditTextCharacter_d89370.h).
// Code origin: written from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdc7db0 GASTextFormatObject::GASTextFormatObject
// CI hash: 0xdc7db0 ??0GASTextFormatObject@@QEAA@PEAVGASEnvironment@@@Z
// GASTextFormatObject: CRASHLOGGER_PDB(59818@2026.10.24); declared in thirdparty/scaleform/GFxEditTextCharacter_d89370.h
// kTextFormatPrototype: GUESS(low)
// Adapted bodies: none.
#include "GASTextFormatObject_dc7db0.h"

namespace
{
    // The object type whose prototype object TextFormat objects get.
    constexpr std::int32_t kTextFormatPrototype = 0x20;
}

// Makes a TextFormat object that sets nothing, gives it its prototype and every member of the class as null. Movies from version 8 on also have two more members, and one is added when the extensions are on (guess: the spacing of letters and the opacity).
GASTextFormatObject::GASTextFormatObject(GASEnvironment* a_env) :
    GASObject(a_env),
    textFormat(a_env->stringContext.globalContext->heap)
{
    GASStringContext* context = &a_env->stringContext;
    GASObjectInterface::Set__proto__(context, context->globalContext->FindPrototyped27de0(kTextFormatPrototype));
    SetConstMember(context, g_text1a330bc, 5, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a375a8, 11, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a375b4, 4, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a375bc, 6, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text18429f4, 5, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a375c4, 4, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a375cc, 6, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a375d4, 6, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a30340, 7, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a375e0, 10, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a375f0, 11, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1842b6c, 4, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a37600, 8, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a3760c, 6, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a37618, 9, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a37624, 3, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    if (a_env->stringContext.version >= 8) {
        SetConstMember(context, g_text1a37628, 7, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
        SetConstMember(context, g_text1a37630, 13, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    }
    if (context->globalContext->extensions == GASGlobalContext::kExtensionsOn) {
        SetConstMember(context, g_text1a29d1c, 5, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    }
}
