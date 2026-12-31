// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xcbd190 hkMemberWriter::WriteEnum
// CI hash: 0xcbd190 ?WriteEnum@hkMemberWriter@@SAHPEAX0AEBVhkClassMember@@AEBVIntegerSource@@@Z
// Adapted bodies: none
#include "hkMemberWriter_cbd190.h"

// Stores the number in an enumeration or flags member; the result is 1 for other kinds.
std::int32_t hkMemberWriter::WriteEnum(void*, void* a_address, const hkClassMember& a_member, const IntegerSource& a_value)
{
    const std::int32_t type = a_member.type;
    if (type == kEnum || type == kFlags) {
        if (a_member.memberEnum) {
            hkVariantDataUtil::StoreInteger(a_member, a_address, a_value.AsInt());
        }
        return 0;
    }
    return 1;
}
