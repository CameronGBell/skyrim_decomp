// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab1e10 hkClass::GetDefault
// CI hash: 0xab1e10 ?GetDefault@hkClass@@QEBAHHPEAVhkStreamWriter@@@Z
// Adapted bodies: none
#include "hkClass_ab1e10.h"

// Writes the default value of a member; the result is 1 when it has none.
std::int32_t hkClass::GetDefault(std::int32_t a_member, hkStreamWriter* a_writer) const
{
    if (defaults) {
        const std::int32_t offset = defaults[a_member];
        if (offset >= 0 || offset == -2) {
            const void* value = offset == -2 ? g_zeros : reinterpret_cast<const char*>(defaults) + offset;
            a_writer->Write(value, members[a_member].GetSizeInBytes());
            return 0;
        }
    }
    return 1;
}
