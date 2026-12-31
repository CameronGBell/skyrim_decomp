// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the Fallout 4 sibling f4_decomp through the included header, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdc8c40 Functiondc8c40
// CI hash: 0xdc8c40 ?Functiondc8c40@@YAXAEBVGASFnCall@@@Z
// Adapted bodies, all MIT and treated as adapted: CollectedPtr::~CollectedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77, through thirdparty/scaleform/GASFnCall_d0c840.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142060000_5_o2.cpp:185 resembles GASRefCountBase::AddRef (as the included GASFnCall_d0c840.h says; not opened; nothing was adapted from it; CC0-1.0)
#include "FreeFunction_dc8c40.h"

// Returns the called TextFormat object, or a new one, with the members that the arguments give.
void Functiondc8c40(const GASFnCall& a_call)
{
    CollectedPtr<GASTextFormatObject> format;
    if (a_call.thisPtr && a_call.thisPtr->GetObjectType() == kObjectType_TextFormat && !a_call.thisPtr->IsBuiltinPrototype()) {
        format.Share(static_cast<GASTextFormatObject*>(a_call.thisPtr));
    } else {
        format.Adopt(new (a_call.env->stringContext.globalContext->heap) GASTextFormatObject(a_call.env));
    }

    if (a_call.argCount >= 1) {
        GASStringContext* const context = &a_call.env->stringContext;
        format->SetMemberRaw(a_call.env, context->CreateConstString(g_text1a375c4, 4), a_call.Arg(0), 0);
        if (a_call.argCount >= 2) {
            format->SetMemberRaw(a_call.env, context->CreateConstString(g_text1842b6c, 4), a_call.Arg(1), 0);
            if (a_call.argCount >= 3) {
                format->SetMemberRaw(a_call.env, context->CreateConstString(g_text18429f4, 5), a_call.Arg(2), 0);
                if (a_call.argCount >= 4) {
                    format->SetMemberRaw(a_call.env, context->CreateConstString(g_text1a375b4, 4), a_call.Arg(3), 0);
                    if (a_call.argCount >= 5) {
                        format->SetMemberRaw(a_call.env, context->CreateConstString(g_text1a375d4, 6), a_call.Arg(4), 0);
                        if (a_call.argCount >= 6) {
                            format->SetMemberRaw(a_call.env, context->CreateConstString(g_text1a37618, 9), a_call.Arg(5), 0);
                            if (a_call.argCount >= 7) {
                                format->SetMemberRaw(a_call.env, context->CreateConstString(g_text1a37624, 3), a_call.Arg(6), 0);
                                if (a_call.argCount >= 8) {
                                    format->SetMemberRaw(a_call.env, context->CreateConstString(g_text1a3760c, 6), a_call.Arg(7), 0);
                                    if (a_call.argCount >= 9) {
                                        format->SetMemberRaw(a_call.env, context->CreateConstString(g_text1a330bc, 5), a_call.Arg(8), 0);
                                        if (a_call.argCount >= 10) {
                                            format->SetMemberRaw(a_call.env, context->CreateConstString(g_text1a375e0, 10), a_call.Arg(9), 0);
                                            if (a_call.argCount >= 11) {
                                                format->SetMemberRaw(a_call.env, context->CreateConstString(g_text1a375f0, 11), a_call.Arg(10), 0);
                                                if (a_call.argCount >= 12) {
                                                    format->SetMemberRaw(a_call.env, context->CreateConstString(g_text1a375cc, 6), a_call.Arg(11), 0);
                                                    if (a_call.argCount >= 13) {
                                                        format->SetMemberRaw(a_call.env, context->CreateConstString(g_text1a30340, 7), a_call.Arg(12), 0);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    a_call.result->SetAsObject_d0d6d0(format.get());
}
