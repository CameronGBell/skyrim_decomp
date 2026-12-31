// Source exposure: mixed (pinned image listing and the sources credited in the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc64550 NativeContents::SetContents
// CI hash: 0xc64550 ?SetContents@NativeContents@@QEAAXPEBXPEBVhkClass@@@Z
#include "NativeContents_c64550.h"

// Resolve the contents class by name, using the dynamic type for a polymorphic object.
void NativeContents::SetContents(const void* a_object, const hkClass* a_class)
{
    contents.object = a_object;
    hkBool polymorphic;
    const hkClass* resolved;
    if (HasVtable(a_class, polymorphic)) {
        auto* classes = static_cast<const NativeNameRegistry*>(classNameRegistry);
        auto* vtables = static_cast<const NativeVtableRegistry*>(vtableClassRegistry);
        resolved = vtables->GetClassFromVirtualInstance(a_object);
        if (resolved) {
            resolved = classes->GetClassByName(GetName(resolved));
        }
    } else {
        auto* classes = static_cast<const NativeNameRegistry*>(classNameRegistry);
        resolved = classes->GetClassByName(GetName(a_class));
    }
    contents.type = resolved;
    if (!resolved) {
        contents.object = nullptr;
    }
}
