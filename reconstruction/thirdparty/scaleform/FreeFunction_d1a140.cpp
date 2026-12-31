// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1a140 Functiond1a140
// CI hash: 0xd1a140 ?Functiond1a140@@YAXAEBVGASFnCall@@@Z
// Adapted bodies: StatePtr::~StatePtr (shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77, MIT), through GFxSprite_d606c0.h; CollectedPtr::~CollectedPtr (shaped like the same, MIT), through GASFnCall_d0c840.h
// ime, styles, object: GUESS(low)
#include "FreeFunction_d1a140.h"

// Gives the script an object with one number member for each style that the input method manager has set; the first six keep only their low 24 bits.
void Functiond1a140(const GASFnCall& a_call)
{
    StatePtr<IMEManager_d1a140> ime(static_cast<IMEManager_d1a140*>(a_call.env->target->GetMovieRoot()->GetStateAddRef(GFxState::StateType::kIMEManager)));
    if (ime.get()) {
        IMEStyles_d1a140 styles;
        if (ime->GetStyles_dd4a80(styles)) {
            CollectedPtr<GASObject> object(new (a_call.env->stringContext.globalContext->heap) GASObject(a_call.env));
            if (styles.Has00()) {
                object->SetConstMember(&a_call.env->stringContext, g_textColorName_1a28fd0, 9, GASValue(static_cast<double>(styles.value00 & 0xFFFFFF)));
            }
            if (styles.Has04()) {
                object->SetConstMember(&a_call.env->stringContext, g_backgroundColorName_1a28fe0, 15, GASValue(static_cast<double>(styles.value04 & 0xFFFFFF)));
            }
            if (styles.Has08()) {
                object->SetConstMember(&a_call.env->stringContext, g_name1a28ff0, 20, GASValue(static_cast<double>(styles.value08 & 0xFFFFFF)));
            }
            if (styles.Has0C()) {
                object->SetConstMember(&a_call.env->stringContext, g_name1a29008, 17, GASValue(static_cast<double>(styles.value0C & 0xFFFFFF)));
            }
            if (styles.Has10()) {
                object->SetConstMember(&a_call.env->stringContext, g_name1a29020, 27, GASValue(static_cast<double>(styles.value10 & 0xFFFFFF)));
            }
            if (styles.Has14()) {
                object->SetConstMember(&a_call.env->stringContext, g_name1a29040, 28, GASValue(static_cast<double>(styles.value14 & 0xFFFFFF)));
            }
            if (styles.Has20()) {
                object->SetConstMember(&a_call.env->stringContext, g_name1a29060, 8, GASValue(static_cast<double>(styles.value20)));
            }
            if (styles.Has18()) {
                object->SetConstMember(&a_call.env->stringContext, g_name1a29070, 22, GASValue(static_cast<double>(styles.value18)));
            }
            if (styles.Has1C()) {
                object->SetConstMember(&a_call.env->stringContext, g_name1a29088, 28, GASValue(static_cast<double>(styles.value1C)));
            }
            if (styles.Has24()) {
                object->SetConstMember(&a_call.env->stringContext, g_name1a290a8, 21, GASValue(static_cast<double>(styles.value24)));
            }
            a_call.result->SetAsObject_d0d6d0(object.get());
        }
    }
}
