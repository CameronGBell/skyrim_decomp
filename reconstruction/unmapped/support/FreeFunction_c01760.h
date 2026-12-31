// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of bshavok/hkClass_ab1660.h and hkClass_c01580.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionc01760.
// Functionc01760: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// a_class, a_visited, a_flag, a_visit, flags, member, memberClass, i: GUESS(low)
// hkClass, hkClassMember, getDeclaredMember, getNumDeclaredMembers, getParent, getStructClass: from bshavok/hkClass_ab1660.h, labelled there
// hkClassFlagMap, getWithDefault, insert: from bshavok/hkClass_c01580.h, labelled there
// hkContainerHeapAllocator, getAllocator: from bshavok/hkContainerHeapAllocator.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkClass_ab1660.h"
#include "../../bshavok/hkClass_c01580.h"

// Hands every member of a class, of its parents and of the classes of its members to a function, once for each
// class. The flag word kept in the map tells which classes have been visited.
void Functionc01760(const hkClass* a_class, hkClassFlagMap* a_visited, std::uint32_t a_flag,
    void (*a_visit)(const hkClassMember*));  // compared: 0xc01760
