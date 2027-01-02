// Source exposure: mixed (the pinned image listing; through hkbVariableValueSet_adfe00.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; through hkBool.h, sibling declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; stand-in types follow hkbVariableBindingSetUtils_b1f140.h.
// SPDX-License-Identifier: CC0-1.0
// hkbVariableBindingSetUtils, updateBindingReal: CRASHLOGGER_PDB(59818@2026.10.24)
// memberType: CRASHLOGGER_PDB(59818@2026.10.24); member of Binding there, at the same offset
// VariableBinding, VariableBindingState: GUESS(low) STANDIN; partial views matching hkbVariableBindingSetUtils_b1f140.h
// BindingMemberType, kBool, kInt8, kUint8, kInt16, kUint16, kInt32, kUint32, kReal, minValues, maxValues, boolChanged: GUESS(low)
// a_state, a_binding, a_variable, a_variableIndex, a_member, a_noteChange, a_clamp, a_toVariable: GUESS(low)
// variableValueSet, characterPropertyValues, variableInfos, characterPropertyInfos, numVariables, numCharacterProperties, numVariableBounds, offsetInObjectPlusOne, unk00, unk10, unk14, unk18, unk20, unk23, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkbVariableValueSet_adfe00.h"

// The type of the member that a variable is bound to.
enum BindingMemberType : std::uint8_t
{
    kBool = 1,
    kInt8 = 3,
    kUint8 = 4,
    kInt16 = 5,
    kUint16 = 6,
    kInt32 = 7,
    kUint32 = 8,
    kReal = 11
};

struct VariableBinding
{
    std::uint8_t      unk00[0x10];            // 00
    std::int32_t      offsetInObjectPlusOne;  // 10
    std::uint8_t      unk14[0xE];             // 14
    BindingMemberType memberType;             // 22
    std::uint8_t      unk23[0x5];             // 23
};
static_assert(sizeof(VariableBinding) == 0x28, "VariableBinding size");

struct VariableBindingState
{
    void*                   variableValueSet;         // 00
    void*                   characterPropertyValues;  // 08
    void*                   unk10;                    // 10
    void*                   unk18;                    // 18
    void*                   unk20;                    // 20
    void*                   unk28;                    // 28
    const void*             variableInfos;            // 30
    const void*             characterPropertyInfos;   // 38
    const hkbVariableValue* minValues;                // 40
    const hkbVariableValue* maxValues;                // 48
    std::int32_t            numVariables;             // 50
    std::int32_t            numCharacterProperties;   // 54
    std::int32_t            numVariableBounds;        // 58
    bool                    boolChanged;              // 5C
};
static_assert(offsetof(VariableBindingState, boolChanged) == 0x5C, "boolChanged offset");

class hkbVariableBindingSetUtils
{
public:
    // Copies between a real variable and the member it is bound to: into the variable when a_toVariable is set,
    // otherwise into the member. Finite values bound to the variable are clamped when a_clamp is set.
    static void updateBindingReal(VariableBindingState& a_state, const VariableBinding& a_binding,
        hkbVariableValue* a_variable, std::int32_t a_variableIndex, void* a_member, bool a_noteChange,
        bool a_clamp, bool a_toVariable);  // compared: 0xb1f540
};
