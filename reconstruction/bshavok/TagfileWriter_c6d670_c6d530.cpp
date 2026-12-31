// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0xc6d530 TagfileWriter_c6d670::WriteObjectNow
// CI hash: 0xc6d530 ?WriteObjectNow@TagfileWriter_c6d670@@QEAAXAEBVDataObject_c6d670@@@Z
// Adapted bodies: none.
#include "TagfileWriter_c6d670_c6d530.h"

// The number a map of texts keeps for a key, or a_default when the map does not have the key.
inline std::int32_t GetNumberOrDefault(hkCachedHashMap& a_map, const char* a_key, std::int32_t a_default)
{
    return static_cast<std::int32_t>(Functionab5ab0(&a_map, a_key, a_default));
}

// The object was given a number before; the tag 8 says that it follows.
void TagfileWriter_c6d670::WriteObjectNow(const DataObject_c6d670& a_object)
{
    constexpr std::uint8_t kObjectTag = 8;

    DataObject_c6d670  resolved = Resolve(a_object);
    const std::int32_t slot = objectIndices.Functionc6bf10(resolved.GetHandle(), kNotFound);
    ObjectEntry&       entry = objects[slot];
    WriteByte(kObjectTag);
    const DataClass_c6d670 dataClass = resolved.GetClass();
    WriteSigned_c6d4a0(this, dataClass.impl == nullptr ? 0 : GetNumberOrDefault(classNames, dataClass.GetName(), -1));
    WriteObjectData(a_object, entry);
}
