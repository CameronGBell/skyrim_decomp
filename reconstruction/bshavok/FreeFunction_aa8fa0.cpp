// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB and sibling declarations through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa8fa0 CheckMemberKind
// CI hash: 0xaa8fa0 ?CheckMemberKind@@YA?AUhkBool@@AEBUhkClassMember@@@Z
// Adapted bodies: none.
#include "FreeFunction_aa8fa0.h"

// Check the member kind, consulting the class for embedded objects.
hkBool CheckMemberKind(const hkClassMember& a_member)
{
    if (BypassesCheck(a_member.m_flags)) {
        return true;
    }

    switch (a_member.m_type) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 21:
    case 24:
    case 30:
    case 31:
    case 32:
        return true;
    case 25:
        return CheckClassHierarchy(a_member.getClass());
    case 19:
    case 20:
    case 22:
    case 23:
    case 26:
    case 27:
    case 28:
    case 29:
    case 33:
    case 34:
        // These member kinds always fail the check.
        return false;
    }
    return false;
}
