// Source exposure: mixed (the pinned image listing; through TagfileWriter_c6d670.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc6b6c0 TagfileWriter_c6d670::WriteObjectData
// Adapted bodies: none.
#include "TagfileWriter_c6d670_c6b6c0.h"

// Writes which members of an object are there, and then each of those members.
void TagfileWriter_c6d670::WriteObjectData(const DataObject_c6d670& a_object, ObjectEntry& a_entry)
{
    const DataClass_c6d670 objectClass = a_object.GetClass();
    const int              numMembers = objectClass.GetNumMembers();
    hkTempInplaceArray<bool, 16> flags(numMembers);

    {
        const int         numBytes = ((flags.getSize() + 7) & ~7) / 8;
        hkTempArray<char> bytes;
        bytes.setDataUserFree(const_cast<char*>(memberFlags + a_entry.offset), numBytes, numBytes);
        WriteRaw(bytes._data, bytes.getSize());
        ReadBitfield(flags, bytes._data, bytes.getSize());
    }

    hkTempArray<MemberInfo> members(numMembers);
    objectClass.GetAllMembers(members);
    for (int i = 0; i < numMembers; ++i) {
        const MemberInfo& member = members[i];
        if (flags[i]) {
            const hkDataObjectMember value = a_object.GetMember(member.name);
            WriteValue(value, member);
        }
    }
}
