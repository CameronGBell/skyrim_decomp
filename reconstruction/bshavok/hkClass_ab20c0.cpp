// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab20c0 hkClass::GetSignature
// CI hash: 0xab20c0 ?GetSignature@hkClass@@QEBAIH@Z
// Adapted bodies: none
#include "hkClass_ab20c0.h"

// A checksum over the class and, unless the flags say otherwise, its parents.
std::uint32_t hkClass::GetSignature(std::int32_t a_flags) const
{
    const bool          withParents = !(a_flags & 1);
    hkCrc32StreamWriter writer;
    for (const hkClass* type = this; type;) {
        type->Write(writer);
        if (!withParents) {
            break;
        }
        type = type->GetParent();
    }
    return writer.GetCrc();
}
