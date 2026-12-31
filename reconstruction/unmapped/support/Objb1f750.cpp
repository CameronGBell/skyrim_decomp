// Source exposure: mixed (pinned image and shared Havok code with community, CrashLogger and sibling declarations).
// Code origin: adapted from the project's integer variable binding helper.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xb1f750 Objb1f750::Functionb1f750
// Adapted bodies: Functionb1f750 follows updateBindingInt in bshavok/hkbVariableBindingSetUtils_b1f140.h (CC0-1.0) with boolean conversion.
// CI hash: 0xb1f750 ?Functionb1f750@Objb1f750@@SAXAEAUVariableBindingState@@AEBUVariableBinding@@PEAUhkbVariableValue@@HPEAX_N44@Z
#include "Objb1f750.h"

// The variable stores its truth value in the full integer field.
// Copy a boolean variable to or from the bound member. A direct boolean write can signal a change.
void Objb1f750::Functionb1f750(VariableBindingState& a_state, const VariableBinding& a_binding, hkbVariableValue* a_variable,
    std::int32_t a_variableIndex, void* a_member, bool a_noteChange, bool a_clamp, bool a_toVariable)
{
    const std::int32_t& number = a_variable->value;
    bool value;
    switch (a_binding.memberType) {
    case kBool:
        if (a_toVariable) {
            a_variable->value = *static_cast<const hkBool*>(a_member);
        } else {
            hkBool&      member = *static_cast<hkBool*>(a_member);
            const hkBool oldValue = member;
            member = number != 0;
            if (a_noteChange && (oldValue.value != 0) != (member.value != 0)) {
                a_state.boolChanged = true;
            }
        }
        return;
    case kInt8:
    case kUint8:
        if (a_toVariable) {
            value = static_cast<bool>(*static_cast<const std::int8_t*>(a_member));
        } else {
            const hkBool converted(number != 0);
            *static_cast<std::int8_t*>(a_member) = converted;
            return;
        }
        break;
    case kInt16:
    case kUint16:
        if (a_toVariable) {
            value = static_cast<bool>(*static_cast<const std::int16_t*>(a_member));
        } else {
            const hkBool converted(number != 0);
            *static_cast<std::int16_t*>(a_member) = converted;
            return;
        }
        break;
    case kInt32:
    case kUint32:
        if (a_toVariable) {
            value = static_cast<bool>(*static_cast<const std::int32_t*>(a_member));
        } else {
            const hkBool converted(number != 0);
            *static_cast<std::int32_t*>(a_member) = converted;
            return;
        }
        break;
    case kReal:
        if (a_toVariable) {
            value = static_cast<bool>(*static_cast<const float*>(a_member));
        } else {
            const hkBool converted(number != 0);
            *static_cast<float*>(a_member) = converted;
            return;
        }
        break;
    default:
        return;
    }
    if (a_clamp) {
        value = Clamp(value, static_cast<bool>(a_state.minValues[a_variableIndex].value), static_cast<bool>(a_state.maxValues[a_variableIndex].value));
    }
    a_variable->value = value;
}
