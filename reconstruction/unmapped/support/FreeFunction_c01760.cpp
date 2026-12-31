// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionc01760.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc01760 Functionc01760
// CI hash: 0xc01760 ?Functionc01760@@YAXPEBVhkClass@@PEAVhkClassFlagMap@@IP6AXPEBUhkClassMember@@@Z@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_3_o2.cpp:481
// Adapted bodies: Functionc01760, from src/f4staging/f4blk_141940000_3_o2.cpp (0x1419438b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_c01760.h"

// Hands every member of a class, of its parents and of the classes of its members to a function.
// Labels: in the header of this unit.
void Functionc01760(const hkClass* a_class, hkClassFlagMap* a_visited, std::uint32_t a_flag, void (*a_visit)(const hkClassMember*))
{
    int flags = static_cast<int>(a_visited->getWithDefault(a_class, 0));
    while ((a_flag & flags) == 0) {
        a_visited->insert(hkContainerHeapAllocator::getAllocator(), a_class, static_cast<int>(flags | a_flag));
        for (int i = 0; i < a_class->getNumDeclaredMembers(); ++i) {
            const hkClassMember* member = a_class->getDeclaredMember(i);
            const hkClass* memberClass = member->getStructClass();
            if (memberClass) {
                Functionc01760(memberClass, a_visited, a_flag, a_visit);
            }
            a_visit(member);
        }
        if (!a_class->getParent()) {
            return;
        }
        a_class = a_class->getParent();
        flags = static_cast<int>(a_visited->getWithDefault(a_class, 0));
    }
}
