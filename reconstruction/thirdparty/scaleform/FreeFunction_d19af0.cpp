// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing; IsFinite follows the merged TextHighlight_d967b0.cpp; adapted bodies of included headers are named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd19af0 Functiond19af0
// CI hash: 0xd19af0 ?Functiond19af0@@YAXAEBVGASFnCall@@@Z
// IsFinite, kExponentBits, a_number, styles, ime, object, value, number: GUESS(low)
// Adapted bodies, all MIT and treated as adapted: StatePtr::~StatePtr (of GFxSprite_d606c0.h) and CollectedPtr::~CollectedPtr (of GASFnCall_d0c840.h), shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77.
#include "FreeFunction_d19af0.h"

namespace
{
    // All of these bits are set in an infinity and in what is not a number.
    constexpr std::uint64_t kExponentBits = 0x7FF0000000000000;

    // Whether a script number can be a style.
    inline bool IsFinite(double a_number) { return (reinterpret_cast<const std::uint64_t&>(a_number) & kExponentBits) != kExponentBits; }
}

// Hands the input method manager the styles that the members of the argument give.
void Functiond19af0(const GASFnCall& a_call)
{
    if (a_call.argCount < 1) {
        return;
    }

    StatePtr<IMEManager_d1a140> ime(static_cast<IMEManager_d1a140*>(a_call.env->target->GetMovieRoot()->GetStateAddRef(GFxState::StateType::kIMEManager)));
    if (!ime.get()) {
        return;
    }

    CollectedPtr<GASObject> object;
    object.Share(a_call.Arg(0).ToObject_d0e3b0(a_call.env));
    if (object) {
        IMEStyles_d1a140 styles;
        GASValue value;
        if (object->GetMemberRaw(a_call.env, a_call.env->stringContext.CreateConstString(g_textColorName_1a28fd0, 9), &value)) {
            const double number = value.ToNumber_d0e090(a_call.env);
            if (IsFinite(number)) {
                styles.flags |= IMEStyles_d1a140::kHas00;
                styles.value00 = static_cast<std::uint32_t>(number);
            }
        }
        if (object->GetMemberRaw(a_call.env, a_call.env->stringContext.CreateConstString(g_backgroundColorName_1a28fe0, 15), &value)) {
            const double number = value.ToNumber_d0e090(a_call.env);
            if (IsFinite(number)) {
                styles.flags |= IMEStyles_d1a140::kHas04;
                styles.value04 = static_cast<std::uint32_t>(number);
            }
        }
        if (object->GetMemberRaw(a_call.env, a_call.env->stringContext.CreateConstString(g_name1a28ff0, 20), &value)) {
            const double number = value.ToNumber_d0e090(a_call.env);
            if (IsFinite(number)) {
                styles.flags |= IMEStyles_d1a140::kHas08;
                styles.value08 = static_cast<std::uint32_t>(number);
            }
        }
        if (object->GetMemberRaw(a_call.env, a_call.env->stringContext.CreateConstString(g_name1a29008, 17), &value)) {
            const double number = value.ToNumber_d0e090(a_call.env);
            if (IsFinite(number)) {
                styles.flags |= IMEStyles_d1a140::kHas0C;
                styles.value0C = static_cast<std::uint32_t>(number);
            }
        }
        if (object->GetMemberRaw(a_call.env, a_call.env->stringContext.CreateConstString(g_name1a29020, 27), &value)) {
            const double number = value.ToNumber_d0e090(a_call.env);
            if (IsFinite(number)) {
                styles.flags |= IMEStyles_d1a140::kHas10;
                styles.value10 = static_cast<std::uint32_t>(number);
            }
        }
        if (object->GetMemberRaw(a_call.env, a_call.env->stringContext.CreateConstString(g_name1a29040, 28), &value)) {
            const double number = value.ToNumber_d0e090(a_call.env);
            if (IsFinite(number)) {
                styles.flags |= IMEStyles_d1a140::kHas14;
                styles.value14 = static_cast<std::uint32_t>(number);
            }
        }
        if (object->GetMemberRaw(a_call.env, a_call.env->stringContext.CreateConstString(g_name1a29060, 8), &value)) {
            const double number = value.ToNumber_d0e090(a_call.env);
            if (IsFinite(number)) {
                styles.flags |= IMEStyles_d1a140::kHas20;
                styles.value20 = static_cast<std::uint32_t>(number);
            }
        }
        if (object->GetMemberRaw(a_call.env, a_call.env->stringContext.CreateConstString(g_name1a29070, 22), &value)) {
            const double number = value.ToNumber_d0e090(a_call.env);
            if (IsFinite(number)) {
                styles.flags |= IMEStyles_d1a140::kHas18;
                styles.value18 = static_cast<std::uint32_t>(number);
            }
        }
        if (object->GetMemberRaw(a_call.env, a_call.env->stringContext.CreateConstString(g_name1a29088, 28), &value)) {
            const double number = value.ToNumber_d0e090(a_call.env);
            if (IsFinite(number)) {
                styles.flags |= IMEStyles_d1a140::kHas1C;
                styles.value1C = static_cast<std::uint32_t>(number);
            }
        }
        if (object->GetMemberRaw(a_call.env, a_call.env->stringContext.CreateConstString(g_name1a290a8, 21), &value)) {
            const double number = value.ToNumber_d0e090(a_call.env);
            if (IsFinite(number)) {
                styles.flags |= IMEStyles_d1a140::kHas24;
                styles.value24 = static_cast<std::uint32_t>(number);
            }
        }
        ime->SetStyles_dd5df0(styles);
    }
}
