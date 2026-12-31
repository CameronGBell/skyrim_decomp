// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb2e520 HkDynamicClassNameRegistry_b2e520::Create
// CI hash: 0xb2e520 ?Create@HkDynamicClassNameRegistry_b2e520@@QEAAPEAXXZ
#include "HkDynamicClassNameRegistry_b2e520.h"

// Replaces the global class, type, and vtable registries and populates built-in registrations.
void* HkDynamicClassNameRegistry_b2e520::Create()
{
    DynamicClassReg_b2e520* const classReg = new DynamicClassReg_b2e520(g_versionStr_b2e520);
    if (g_classReg_b2e520 != nullptr) {
        g_classReg_b2e520->RemoveReference();
    }
    g_classReg_b2e520 = classReg;

    TypeNameReg_b2e520* const typeReg = new TypeNameReg_b2e520();
    if (g_typeReg_b2e520 != nullptr) {
        g_typeReg_b2e520->RemoveReference();
    }
    g_typeReg_b2e520 = typeReg;

    VtableReg_b2e520* const vtableReg = new VtableReg_b2e520();
    if (g_vtableReg_b2e520 != nullptr) {
        g_vtableReg_b2e520->RemoveReference();
    }
    g_vtableReg_b2e520 = vtableReg;

    return RegisterAll();
}
