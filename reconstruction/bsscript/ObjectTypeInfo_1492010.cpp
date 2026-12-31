// Source exposure: mixed (the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community headers through the included header; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: ObjectTypeInfo::GetVariableUserFlags and the table accessors of the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1492010 BSScript::ObjectTypeInfo::GetVariableUserFlags
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1426f3450.cpp:187
// Adapted bodies: BSScript::ObjectTypeInfo::{GetVariableUserFlags, QVariables, QInitialValues, QProperties, QStaticFunctions, QEmptyStateMemberFunctions, QNamedStates, QVariableUserFlags}, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// result, variable, index, flagWords, bit, words, shift, value, width: GUESS(low); chosen here, some after similar names of the sibling
// a_name, a_checkValid: GUESS(low); names chosen here
// kLinkedInvalid, kLinkedValid: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "ObjectTypeInfo_1492010.h"

// The user flags of one variable. Each variable has the same number of bits, packed one after another into 64-bit words.
std::uint32_t BSScript::ObjectTypeInfo::GetVariableUserFlags(const BSFixedString& a_name, bool a_checkValid) const
{
    // The values of linkedValid once the type is linked.
    constexpr std::uint32_t kLinkedInvalid = 2;
    constexpr std::uint32_t kLinkedValid = 3;

    std::uint32_t result = 0;
    if (variableUserFlagCount && (linkedValid == kLinkedValid || (!a_checkValid && linkedValid == kLinkedInvalid))) {
        const VariableInfo* variable = FindLinkedVariable(a_name.value);
        if (variable) {
            const std::uint32_t index = static_cast<std::uint32_t>(variable - QVariables());
            const std::uint64_t* flagWords = QVariableUserFlags();
            const std::uint64_t bit = index * variableUserFlagCount;
            const std::uint64_t* words = flagWords + (bit >> 6);
            const std::uint64_t shift = bit & 63;
            // A field of 32 bits needs no mask; a narrower one may also reach into the next word.
            if (variableUserFlagCount == 32) {
                std::uint64_t value = words[0] >> shift;
                if (shift + 32 > 64) {
                    value += words[1] << (64 - shift);
                }
                result = static_cast<std::uint32_t>(value);
            } else {
                const std::uint64_t width = variableUserFlagCount;
                std::uint64_t value = words[0] >> shift;
                if ((bit & 63) + width > 64) {
                    value += words[1] << (64 - shift);
                }
                result = static_cast<std::uint32_t>(value) & static_cast<std::uint32_t>((1ull << width) - 1);
            }
        }
    }
    return result;
}
