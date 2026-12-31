// Source exposure: mixed (the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community headers through the included header; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectTypeInfo, ObjectTypeInfo::linkedValid, userFlagCount, variableCount, variableUserFlagCount, initialValueCount, propertyCount, staticFunctionCount, emptyStateMemberFunctionCount, namedStateCount, data: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScript, VariableInfo, InitialValueInfo, PropertyInfo, NamedStateInfo, name, type, initialValue, info: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// variableIndex, memberFunctionCount, memberFunctionOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QVariables, QInitialValues, QProperties, QStaticFunctions, QEmptyStateMemberFunctions, QNamedStates, QVariableUserFlags, FindLinkedVariable, GetVariableUserFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_name, a_checkValid, unk00, unk23, unk27, unk2A, unk2C: GUESS(low); names chosen here
// BSFixedString: from bscore/BSFixedString.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1426f3450.cpp:74
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_8_o2.cpp:511 resembles ObjectTypeInfo::GetUserFlags (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1426f51d0.cpp:520 resembles ObjectTypeInfo::QVariables (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1426f51d0.cpp:544 resembles ObjectTypeInfo::QVariableUserFlags (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

namespace BSScript
{
    // One member variable of a script type.
    struct VariableInfo
    {
        const char* name;  // 00
        std::uint64_t type;  // 08
    };
    static_assert(sizeof(VariableInfo) == 0x10, "VariableInfo size");

    // The value a variable starts with.
    struct InitialValueInfo
    {
        std::uint32_t variableIndex;  // 00
        std::uint64_t initialValue[2];  // 08
    };
    static_assert(sizeof(InitialValueInfo) == 0x18, "InitialValueInfo size");

    // One property of a script type.
    struct PropertyInfo
    {
        const char* name;  // 00
        std::uint64_t info[8];  // 08
    };
    static_assert(sizeof(PropertyInfo) == 0x48, "PropertyInfo size");

    // One named state of a script type.
    struct NamedStateInfo
    {
        const char* name;  // 00
        std::uint32_t memberFunctionCount : 9;  // 08
        std::uint32_t memberFunctionOffset : 23;  // 08
    };
    static_assert(sizeof(NamedStateInfo) == 0x10, "NamedStateInfo size");

    // A partial view of a script type. Its tables follow each other in one data block.
    class ObjectTypeInfo
    {
    public:
        // Parts of the data block, in order: user flags, variables, initial values, properties, static functions,
        // functions of the empty state, named states and the user flags of the variables.
        const std::uint64_t* GetUserFlags() const { return static_cast<const std::uint64_t*>(data); }
        const VariableInfo* QVariables() const { return reinterpret_cast<const VariableInfo*>(GetUserFlags() + userFlagCount); }
        const InitialValueInfo* QInitialValues() const { return reinterpret_cast<const InitialValueInfo*>(QVariables() + variableCount); }
        const PropertyInfo* QProperties() const { return reinterpret_cast<const PropertyInfo*>(QInitialValues() + initialValueCount); }
        void* const* QStaticFunctions() const { return reinterpret_cast<void* const*>(QProperties() + propertyCount); }
        void* const* QEmptyStateMemberFunctions() const { return QStaticFunctions() + staticFunctionCount; }
        const NamedStateInfo* QNamedStates() const { return reinterpret_cast<const NamedStateInfo*>(QEmptyStateMemberFunctions() + emptyStateMemberFunctionCount); }
        const std::uint64_t* QVariableUserFlags() const { return reinterpret_cast<const std::uint64_t*>(QNamedStates() + namedStateCount); }

        // The variable of this name, by binary search. The merged unit of 0x14968b0 declares it as a free function that
        // takes the type as a table.
        const VariableInfo* FindLinkedVariable(const char* a_name) const;  // external: 0x14968b0

        std::uint32_t GetVariableUserFlags(const BSFixedString& a_name, bool a_checkValid) const;  // compared: 0x1492010

        std::uint8_t unk00[0x20];                          // 00
        std::uint32_t linkedValid : 2;                     // 20
        std::uint32_t userFlagCount : 6;                   // 20
        std::uint32_t variableCount : 10;                  // 20
        std::uint32_t variableUserFlagCount : 6;           // 20
        std::uint32_t unk23 : 8;                           // 20
        std::uint32_t initialValueCount : 10;              // 24
        std::uint32_t propertyCount : 10;                  // 24
        std::uint32_t staticFunctionCount : 9;             // 24
        std::uint32_t unk27 : 3;                           // 24
        std::uint32_t emptyStateMemberFunctionCount : 11;  // 28
        std::uint32_t namedStateCount : 7;                 // 28
        std::uint32_t unk2A : 14;                          // 28
        std::uint32_t unk2C;                               // 2C
        void* data;                                        // 30
    };
    static_assert(offsetof(ObjectTypeInfo, data) == 0x30, "ObjectTypeInfo::data offset");
}
