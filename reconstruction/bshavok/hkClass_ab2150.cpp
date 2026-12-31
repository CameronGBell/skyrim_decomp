// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab2150 hkClass::writeSignature
// CI hash: 0xab2150 ?writeSignature@hkClass@@QEBAXPEAVhkStreamWriter@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414ffff0.cpp:37
// Adapted bodies: writeSignature follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// oa, original, m, c, i, ignoredSubtype: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Other labels: hkClass_ab2150.h.
#include "hkClass_ab2150.h"

// The signature covers the enumerations and members, and the signatures of the classes and enumerations that members name.
void hkClass::writeSignature(hkStreamWriter* a_writer) const
{
    hkOArchive oa(a_writer, false);
    oa.Write32(m_numImplementedInterfaces);
    for (std::int32_t i = 0; i < m_numDeclaredEnums; ++i) {
        m_declaredEnums[i].WriteSignature(a_writer);
    }
    oa.Write32(m_numDeclaredEnums);
    for (std::int32_t i = 0; i < m_numDeclaredMembers; ++i) {
        const hkClassMember& original = m_declaredMembers[i];
        hkClassMember        m = original;

        // For an enumeration or a set of flags only the size of the stored number counts, not which number type it is.
        if (m.m_type == hkClassMember::TYPE_ENUM || m.m_type == hkClassMember::TYPE_FLAGS) {
            m.m_flags ^= hkClassMember::getClassMemberTypeProperties(m.m_subtype)->m_size << 3;
            m.m_subtype = hkClassMember::TYPE_VOID;
        }
        // A member that is not saved counts as empty space; its own kind is written as the second kind.
        std::uint16_t ignoredSubtype = 0;
        if (m.m_flags & hkClassMember::SERIALIZE_IGNORED) {
            m.m_flags ^= hkClassMember::SERIALIZE_IGNORED;
            if (m.m_subtype != hkClassMember::TYPE_VOID) {
                ignoredSubtype = m.m_subtype;
            }
            m.m_subtype = m.m_type;
            m.m_type = hkClassMember::TYPE_ZERO;
        }
        // A class held by value shapes the layout; one that is only pointed to does not.
        if (m.hasClass() && original.m_type != hkClassMember::TYPE_POINTER && original.m_subtype != hkClassMember::TYPE_POINTER) {
            for (const hkClass* c = original.getClass(); c; c = c->getParent()) {
                c->writeSignature(a_writer);
            }
        }
        if (m.hasEnumClass()) {
            original.getEnumClass().WriteSignature(a_writer);
        }
        oa.WriteRaw(m.m_name, hkString::strLen(m.m_name));
        oa.Write16(m.m_type);
        oa.Write16(m.m_subtype);
        if (ignoredSubtype) {
            oa.Write16(ignoredSubtype);
        }
        oa.Write16(m.m_cArraySize);
        oa.Write16(m.m_flags);
    }
    oa.Write32(m_numDeclaredMembers);
}
