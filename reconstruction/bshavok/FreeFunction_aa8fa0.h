// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB and sibling declarations through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// hkClassMember, hkClass, m_flags, m_type, getClass: declared and labelled in bshavok/hkClass_ab1660.h
// hkBool: declared and labelled in bshavok/hkBool.h
// BypassesCheck, a_flags, CheckClassHierarchy, CheckMemberKind, a_class, a_member: GUESS(low); the flag overrides the kind test
#pragma once

#include "hkClass_ab1660.h"
#include "hkBool.h"

hkBool CheckClassHierarchy(const hkClass* a_class);
hkBool CheckMemberKind(const hkClassMember& a_member);

// This flag accepts a member regardless of its kind.
inline bool BypassesCheck(std::uint16_t a_flags)
{
    return (a_flags >> 9) & 1;
}
