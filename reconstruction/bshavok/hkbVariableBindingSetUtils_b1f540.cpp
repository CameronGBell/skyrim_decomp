// Source exposure: mixed (the pinned image listing; through hkbVariableValueSet_adfe00.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; through hkBool.h, sibling declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb1f540 hkbVariableBindingSetUtils::updateBindingReal
// CI hash: 0xb1f540 ?updateBindingReal@hkbVariableBindingSetUtils@@SAXAEAUVariableBindingState@@AEBUVariableBinding@@PEAUhkbVariableValue@@HPEAX_N44@Z
// Adapted bodies: none
// GetReal, IsFinite, Clamp, a_value, a_min, a_max, bits, i, f, u, value, member, oldValue, boolReal: GUESS(low)
#include "hkbVariableBindingSetUtils_b1f540.h"

namespace
{
    // Reinterprets the 32-bit storage of a variable value as a float.
    inline float GetReal(const hkbVariableValue& a_value)
    {
        union
        {
            std::int32_t i;
            float        f;
        } bits;
        bits.i = a_value.value;
        return bits.f;
    }

    // Returns whether a_value is neither infinite nor NaN.
    inline bool IsFinite(float a_value)
    {
        union
        {
            float         f;
            std::uint32_t u;
        } bits;
        bits.f = a_value;
        return (bits.u & 0x7F800000u) != 0x7F800000u;
    }

    // Clamps a_value to the closed interval [a_min, a_max].
    inline float Clamp(float a_value, float a_min, float a_max)
    {
        if (a_value < a_min) {
            return a_min;
        }
        if (a_value > a_max) {
            return a_max;
        }
        return a_value;
    }
}

// Copies between a real variable and its bound member, clamping finite values when requested.
void hkbVariableBindingSetUtils::updateBindingReal(VariableBindingState& a_state, const VariableBinding& a_binding,
    hkbVariableValue* a_variable, std::int32_t a_variableIndex, void* a_member, bool a_noteChange,
    bool a_clamp, bool a_toVariable)
{
    float value;
    switch (a_binding.memberType) {
    case kBool:
        if (a_toVariable) {
            // NOTE: original converts the hkBool to float and then tests != 0.0f before writing 1.0f/0.0f
            // (the target emits both float conversions and the comparison against 0.0f).
            const float boolReal = static_cast<float>(static_cast<bool>(*static_cast<const hkBool*>(a_member)));
            a_variable->SetReal(static_cast<float>(boolReal != 0.0f));
        } else {
            hkBool&      member = *static_cast<hkBool*>(a_member);
            const hkBool oldValue = member;
            member = GetReal(*a_variable) != 0.0f;
            if (a_noteChange && (oldValue.value != 0) != (member.value != 0)) {
                a_state.boolChanged = true;
            }
        }
        return;
    // NOTE: original shares the signed integer casts across kUint8, kUint16, and kUint32.
    case kInt8:
    case kUint8:
        if (a_toVariable) {
            value = static_cast<float>(*static_cast<const std::int8_t*>(a_member));
        } else {
            *static_cast<std::int8_t*>(a_member) = static_cast<std::int8_t>(GetReal(*a_variable));
            return;
        }
        break;
    case kInt16:
    case kUint16:
        if (a_toVariable) {
            value = static_cast<float>(*static_cast<const std::int16_t*>(a_member));
        } else {
            *static_cast<std::int16_t*>(a_member) = static_cast<std::int16_t>(GetReal(*a_variable));
            return;
        }
        break;
    case kInt32:
    case kUint32:
        if (a_toVariable) {
            value = static_cast<float>(*static_cast<const std::int32_t*>(a_member));
        } else {
            *static_cast<std::int32_t*>(a_member) = static_cast<std::int32_t>(GetReal(*a_variable));
            return;
        }
        break;
    case kReal:
        if (a_toVariable) {
            value = *static_cast<const float*>(a_member);
        } else {
            *static_cast<float*>(a_member) = GetReal(*a_variable);
            return;
        }
        break;
    default:
        return;
    }

    if (IsFinite(value)) {
        if (a_clamp) {
            value = Clamp(value, GetReal(a_state.minValues[a_variableIndex]), GetReal(a_state.maxValues[a_variableIndex]));
        }
        a_variable->SetReal(value);
    }
}
